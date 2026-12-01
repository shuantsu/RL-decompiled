/* sub_1413c53c0 @ 0x1413c53c0
 * 358 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c541d sub_1413987a0
 *   0x1413c5452 (indirect)
 *   0x1413c547d (indirect)
 *   0x1413c549a sub_1413979f0
 *   0x1413c54a8 sub_1413979f0
 *   0x1413c54b8 wcscoll (import)
 *   0x1413c54bf _wcsicoll (import)
 *   0x1413c54dd (indirect)
 *   0x1413c54fa (indirect)
 *   0x1413c550a __security_check_cookie
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i32@rax sub_1413c53c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c53c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c53c0_32) == 36, "");

// 0x1413c53c0 sub_1413c53c0 (358 bytes)
// likely: the result (heuristic)
int32_t sub_1413c53c0(void *a1, void *a2, uint64_t a3, uint8_t a4)
{
    struct s_1413c53c0_32 *v1, *v10;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v11;
    void *v7, *v9, *v12, *v13;
    uint8_t local_438[512];
    uint8_t local_238[512];

    if (a3 == -1) {
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x20_32;
    if ((v1->f0x1c_32 & 0x8000000) != 0) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_1413987a0(v1->f0x0_64, v2);
        if (v4 == v2) {
            v5 = *(uint64_u *)a1 + 28;
            *(uint32_u *)v5 = *(uint32_u *)v5 | 0x8000000;
        }
        v3 = v4;
    }
    if (v3 < 250) {
        v6 = (uint64_t)local_438;
    } else {
        v7 = *(ptr_u *)&g_14251f348;
        v6 = VCALL(v7, 10)(v7, ((uint64_t)v3 << 1) + 2, 0) /* likely */;
    }
    if (a3 < 250) {
        v8 = (uint64_t)local_238;
    } else {
        v9 = *(ptr_u *)&g_14251f348;
        v8 = VCALL(v9, 10)(v9, (a3 << 1) + 2, 0) /* likely */;
    }
    v10 = *(ptr_u *)a1;
    sub_1413979f0(v6, v10->f0x0_64, v10->f0x20_32);
    sub_1413979f0(v8, a2, a3);
    if (a4 == 0) {
        v11 = _wcsicoll(v6, v8) /* likely */;
    } else {
        v11 = wcscoll(v6, v8) /* likely */;
    }
    if (v6 != (uint64_t)local_438) {
        v12 = *(ptr_u *)&g_14251f348;
        VCALL(v12, 12)(v12, v6) /* likely */;
    }
    if (v8 != (uint64_t)local_238) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v8) /* likely */;
    }
    return v11;
}
