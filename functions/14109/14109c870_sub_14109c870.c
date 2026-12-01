/* sub_14109c870 @ 0x14109c870
 * 432 bytes, 31 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109c892 void AK::MemoryMgr::Free(int, void*)
 *   0x14109c926 void* AK::MemoryMgr::Realloc(int, void*, uint64_t)
 *   0x14109c93c void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x14109c993 memcpy (import)
 *   0x14109c9b8 void AK::MemoryMgr::Free(int, void*)
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109c870(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23690; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_64, f0x60_32, f0x64_32, f0x68_32 */

struct s_14109c870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* struct s_14109c870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c870_32) == 304, "");

struct s_14109c870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109c870_33) == 28, "");

// 0x14109c870 sub_14109c870 (432 bytes)
// likely: that there is no result (heuristic)
void sub_14109c870(struct class_141f23690 *a1)
{
    struct s_14109c870_33 *v1;
    void *v2, *v10, *v11, *v14;
    uint16_t v3;
    uint32_t v4, v5, v6, v8, v16;
    uint64_t v7, v9, v12, v13, v15, v17;

    if (a1->f0x58_64 != 0) {
        a1->f0x60_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x58_64 = 0;
        a1->f0x64_32 = 0;
    }
    v1 = *(ptr_u *)(a1->f0x50_64 + 296);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if ((uint64_t)v2 == (uint64_t)v2 + ((uint64_t)v1->f0x18_32 << 2)) {
        return;
    }
    v3 = 0;
    do {
        if (a1->f0x68_32 != *(uint32_u *)v2) goto continue_b26;
        v4 = a1->f0x60_32;
        v5 = a1->f0x64_32;
        if (v4 < v5) {
            v6 = v5;
        } else {
            v7 = a1->f0x58_64;
            v8 = (v5 == 0 ? 1 : (v5 >> 1) + v5) + v5;
            v9 = (uint64_t)v8 << 1;
            if (v7 == 0) {
                v10 = (void *)AK__MemoryMgr__Malloc(0, v9) /* likely */;
                if (v10 == NULL) goto continue_b26;
                v11 = (void *)a1->f0x58_64;
                if (v11 != NULL && v11 != v10) {
                    if (v4 != 0) {
                        if (v4 < 8) {
                            v12 = 0;
                        } else {
                            v13 = (uint64_t)v4 << 1;
                            v14 = v10 + (v13 - 2);
                            if (((uint64_t)v10 > (uint64_t)v11 - 2 + v13 || (uint64_t)v14 < (uint64_t)v11) && ((uint64_t)v10 > (uint64_t)&a1->f0x58_64 || (uint64_t)v14 < (uint64_t)&a1->f0x58_64)) {
                                memcpy(v10, v11, v13, v14) /* likely */;
                                goto L_b21;
                            }
                            v12 = 0;
                        }
                        do {
                            v15 = v12 << 1;
                            *(uint16_u *)(v10 + v15) = *(uint16_u *)(a1->f0x58_64 + v15);
                            v12 = v12 + 1;
                        } while (v12 < v4);
                    }
                L_b21:
                    AK__MemoryMgr__Free(0) /* likely */;
                }
            } else {
                v10 = (void *)AK__MemoryMgr__Realloc(0, v7, v9) /* likely */;
                if (v10 == NULL) goto continue_b26;
            }
            a1->f0x58_64 = (uint64_t)v10;
            a1->f0x64_32 = v8;
            v6 = v8;
        }
        if (v4 >= v6) goto continue_b26;
        v16 = a1->f0x60_32;
        a1->f0x60_32 = v16 + 1;
        v17 = a1->f0x58_64 + ((uint64_t)v16 << 1);
        if (v17 != 0) {
            *(uint16_u *)v17 = v3;
        }
    continue_b26:
        v2 = v2 + 4;
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v1->f0x10_64 + ((uint64_t)v1->f0x18_32 << 2));
    return;
}
