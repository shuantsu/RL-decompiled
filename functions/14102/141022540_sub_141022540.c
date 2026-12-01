/* sub_141022540 @ 0x141022540
 * 316 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410225bf void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410225ed memcpy (import)
 *   0x141022610 memcpy (import)
 *   0x14102261e void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141022540(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141022540 sub_141022540 (316 bytes)
// likely: the result (heuristic)
int32_t sub_141022540(void *a1, uint8_t a2, uint32_t a3)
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
            if (*(uint8_t *)(v1 + v6) != a2) goto continue_14102257e;
            v7 = (((uint64_t)v4 + 4) & 0xfffffffc) + (uint64_t)v1 + ((uint64_t)(uint32_t)v5 << 2);
            if (v7 != 0) {
                *(uint32_u *)v7 = a3;
                return 1;
            }
            if (!v2) break;
            v3 = 0;
            goto L_b8;
        continue_14102257e:
            if (v6 >= v4) break;
            v5 = v6;
        }
        v3 = *(uint8_t *)v1;
    }
L_b8:
    v8 = (uint32_t)(v3 + 5) & 0xfffffffc;
    v9 = v3 << 2;
    v10 = AK__MemoryMgr__Malloc(1, (uint32_t)(v8 + 4 + v9)) /* likely */;
    if (v10 == 0) {
        return 2;
    }
    v11 = *(uint64_u *)a1;
    if (v11 != 0) {
        memcpy(v10 + 1, v11 + 1, (uint32_t)v3) /* likely */;
        memcpy(v10 + v8, ((uint64_t)(uint32_t)(v3 + 4) & 0xfffffffc) + *(uint64_u *)a1, v9) /* likely */;
        AK__MemoryMgr__Free(1) /* likely */;
    }
    v12 = v3 + 1;
    *(uint8_t *)(v12 + v10) = a2;
    *(uint8_t *)v10 = v12;
    *(uint64_u *)a1 = v10;
    v7 = v8 + v9 + v10;
    if (v7 != 0) {
        *(uint32_u *)v7 = a3;
        return 1;
    }
    return 2;
}
