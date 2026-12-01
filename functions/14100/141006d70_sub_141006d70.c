/* sub_141006d70 @ 0x141006d70
 * 284 bytes, 19 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141006dcb void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x141006de3 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x141006e3a memcpy (import)
 *   0x141006e59 void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141006d70(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_32, f0x4c_32 */

// 0x141006d70 sub_141006d70 (284 bytes)
// likely: the result (heuristic)
int32_t sub_141006d70(struct class_141f17d80 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v9;
    uint32_t v2;
    void *v4, *v5, *v8;

    if (a2 <= a1->f0x4c_32) {
        return 1;
    }
    v1 = a1->f0x40_64;
    v2 = a1->f0x48_32;
    v3 = (uint64_t)a2 << 3;
    if (v1 == 0) {
        v4 = (void *)AK__MemoryMgr__Malloc(0, v3) /* likely */;
        if (v4 == NULL) {
            return (uint32_t)0 != 0 ? (uint32_t)1 : 52;
        }
        v5 = (void *)a1->f0x40_64;
        if (v5 != NULL && v5 != v4) {
            if (v2 != 0) {
                if (v2 < 2) {
                    v6 = 0;
                } else {
                    v7 = (uint64_t)v2 << 3;
                    v8 = v4 + (v7 - 8);
                    if (((uint64_t)v4 > (uint64_t)v5 - 8 + v7 || (uint64_t)v8 < (uint64_t)v5) && ((uint64_t)v4 > (uint64_t)&a1->f0x40_64 || (uint64_t)v8 < (uint64_t)&a1->f0x40_64)) {
                        memcpy(v4, v5, v7, v8) /* likely */;
                        goto L_b16;
                    }
                    v6 = 0;
                }
                do {
                    v9 = v6 << 3;
                    *(uint64_u *)(v4 + v9) = *(uint64_u *)(a1->f0x40_64 + v9);
                    v6 = v6 + 1;
                } while (v6 < v2);
            }
        L_b16:
            AK__MemoryMgr__Free(0) /* likely */;
        }
    } else {
        v4 = (void *)AK__MemoryMgr__Realloc(0, v1, v3) /* likely */;
        if (v4 == NULL) {
            return (uint32_t)0 != 0 ? (uint32_t)1 : 52;
        }
    }
    a1->f0x40_64 = (uint64_t)v4;
    a1->f0x4c_32 = a2;
    return (uint32_t)1 != 0 ? (uint32_t)1 : 52;
}
