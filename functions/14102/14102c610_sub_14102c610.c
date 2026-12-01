/* sub_14102c610 @ 0x14102c610
 * 292 bytes, 16 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102c69b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14102c6c0 memcpy (import)
 *   0x14102c6db memcpy (import)
 *   0x14102c6e9 void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14102c610(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14102c610 sub_14102c610 (292 bytes)
// likely: the result (heuristic)
int32_t sub_14102c610(void *a1, uint8_t a2, uint64_t a3)
{
    void *v1;
    bool v2;
    uint64_t v3, v5, v7, v9, v10, v11;
    uint8_t v4;
    uint32_t v6, v8, v12;

    v1 = *(ptr_u *)a1;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v4 = *(uint8_t *)v1;
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            if (*(uint8_t *)(v1 + v6) != a2) goto continue_14102c65d;
            v7 = (((uint64_t)v4 + 4) & 0xfffffffc) + (uint64_t)v1 + ((uint64_t)(uint32_t)v5 << 3);
            if (v7 != 0) {
                *(uint64_u *)v7 = a3;
                return 1;
            }
            if (!v2) break;
            v3 = 0;
            goto L_b8;
        continue_14102c65d:
            if (v6 >= v4) break;
            v5 = v6;
        }
        v3 = *(uint8_t *)v1;
    }
L_b8:
    v8 = (uint32_t)(v3 + 5) & 0xfffffffc;
    v9 = v3 << 3;
    v10 = AK__MemoryMgr__Malloc(2, (uint32_t)(v8 + 8 + v9)) /* likely */;
    if (v10 != 0) {
        v11 = *(uint64_u *)a1;
        if (v11 != 0) {
            memcpy(v10 + 1, v11 + 1, (uint32_t)v3) /* likely */;
            memcpy(v8 + v10, ((uint64_t)(uint32_t)(v3 + 4) & 0xfffffffc) + *(uint64_u *)a1, v9) /* likely */;
            AK__MemoryMgr__Free(2) /* likely */;
        }
        v12 = v3 + 1;
        *(uint8_t *)(v12 + v10) = a2;
        *(uint8_t *)v10 = v12;
        *(uint64_u *)a1 = v10;
        v7 = v8 + v9 + v10;
        if (v7 != 0) {
            *(uint64_u *)v7 = a3;
            return 1;
        }
    }
    return 2;
}
