/* sub_1416fffd0 @ 0x1416fffd0
 * 314 bytes, 17 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ffff3 GetLastError (import)
 *   0x1416ffffb _errno (import)
 *   0x14170000b __sys_nerr (import)
 *   0x141700017 strerror (import)
 *   0x141700026 strncpy (import)
 *   0x141700036 sub_141700560
 *   0x14170005b FormatMessageA (import)
 *   0x141700079 sub_1416f69d0
 *   0x14170008a strrchr (import)
 *   0x1417000ac strrchr (import)
 *   0x1417000c6 _errno (import)
 *   0x1417000d1 _errno (import)
 *   0x1417000da GetLastError (import)
 *   0x1417000e6 SetLastError (import)
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142065cb8 "Unknown error %d (%#x)"
 * interface:
 *   signature: i64@rax sub_1416fffd0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416fffd0 sub_1416fffd0 (314 bytes)
// likely: the result (heuristic)
void *sub_1416fffd0(int32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6;
    uint32_t v3;
    int64_t v5;
    void *v7, *v8;

    v1 = a3 - 1;
    v2 = GetLastError() /* likely */;
    v3 = *(uint32_u *)_errno() /* likely */;
    *(uint8_t *)a2 = 0;
    if (a1 >= 0) {
        if (a1 < *(int32_u *)__sys_nerr() /* likely */) {
            v4 = strerror((uint32_t)a1) /* likely */;
            strncpy(a2, v4, v1) /* likely */;
            goto L_b6;
        }
    }
    v5 = (uint32_t)a1;
    v6 = sub_141700560(v5, a2, v1);
    if (v6 == 0) {
        if ((uint32_t)FormatMessageA(4096, 0, v5, 0, a2, (uint32_t)v1, v6) /* likely */ == 0) {
            sub_1416f69d0(a2, v1, "Unknown error %d (%#x)", v5, a1) /* likely */;
        }
    }
L_b6:
    *(uint8_t *)(a2 + v1) = 0;
    v7 = (void *)strrchr(a2, 10) /* likely */;
    if (v7 != NULL && (int64_t)((uint64_t)v7 - (uint64_t)a2) >= 2) {
        *(uint8_t *)v7 = 0;
    }
    v8 = (void *)strrchr(a2, 13) /* likely */;
    if (v8 != NULL) {
        if ((int64_t)((uint64_t)v8 - (uint64_t)a2) >= 1) {
            *(uint8_t *)v8 = 0;
        }
    }
    if (*(uint32_u *)_errno() /* likely */ != v3) {
        *(uint32_u *)_errno() /* likely */ = v3;
    }
    if ((uint32_t)v2 != (uint32_t)GetLastError() /* likely */) {
        SetLastError((uint32_t)v2) /* likely */;
    }
    return a2;
}
