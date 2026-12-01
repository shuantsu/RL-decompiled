/* sub_14102db20 @ 0x14102db20
 * 593 bytes, 35 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102dc6d void AK::MemoryMgr::Free(int, void*)
 *   0x14102dcc2 sub_140fd4cb0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142518a68 g_142518a68 read|write 8
 *   0x142518a70 g_142518a70 read|write 8
 *   0x142518a78 g_142518a78 read|write 8
 *   0x142518a80 g_142518a80 read|write 8
 *   0x142518a88 g_142518a88 read|write 8
 *   0x142518a90 g_142518a90 read 8
 *   0x142518a98 g_142518a98 read 4
 *   0x142518a9c g_142518a9c read|write 4
 * interface:
 *   signature: void sub_14102db20(i32 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14102db20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_14102db20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102db20_32) == 120, "");

struct s_14102db20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102db20_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102db20_33) == 16, "");

// 0x14102db20 sub_14102db20 (593 bytes)
// likely: that there is no result (heuristic)
void sub_14102db20(uint32_t a1)
{
    struct s_14102db20_32 *v1, *v2, *v12;
    void *v3;
    bool v4;
    uint8_t v5;
    struct s_14102db20_33 *v6, *v7, *v8, *v10;
    uint64_t v9, v11, v15;
    float v13, v14;
    int32_t v16;

    v1 = *(ptr_u *)&g_142518a70;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    do {
        v3 = (void *)v1->f0x8_64;
        v4 = v3 == NULL;
        v5 = *(uint8_t *)(v4 ? 764 : (uint64_t)v3 + 740);
        if ((v5 & 0x10) != 0) {
            if (*(uint32_u *)(v4 ? 888 : (uint64_t)v3 + 864) == -1 || (v5 & 4) != 0) {
                v6 = *(ptr_u *)&g_142518a78;
                v7 = v6;
                v8 = NULL;
                while (v6 != NULL) {
                    v9 = v6->f0x8_64;
                    v10 = (struct s_14102db20_33 *)v6->f0x0_64;
                    if ((v9 == 0 ? 0 : v9 + 24) != v1->f0x8_64) {
                        v8 = v6;
                    } else {
                        if (v6 != v7) {
                            v8->f0x0_64 = (uint64_t)v10;
                        } else {
                            *(ptr_u *)&g_142518a78 = v10;
                        }
                        if ((uint64_t)v6 == *(uint64_u *)&g_142518a80) {
                            *(ptr_u *)&g_142518a80 = v8;
                        }
                        v11 = *(uint64_u *)&g_142518a90;
                        if ((uint64_t)v6 < v11 || (uint64_t)v6 >= v11 + (uint64_t)*(uint32_u *)&g_142518a98 * 24) {
                            AK__MemoryMgr__Free(5) /* likely */;
                            *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                            v7 = *(ptr_u *)&g_142518a78;
                        } else {
                            v6->f0x0_64 = *(uint64_u *)&g_142518a88;
                            *(uint32_u *)&g_142518a9c = *(uint32_u *)&g_142518a9c - 1;
                            v7 = *(ptr_u *)&g_142518a78;
                            *(ptr_u *)&g_142518a88 = v6;
                        }
                    }
                    v6 = v10;
                }
                v12 = (struct s_14102db20_32 *)v1->f0x70_64;
                if ((uint64_t)v1 != *(uint64_u *)&g_142518a70) {
                    v2->f0x70_64 = (uint64_t)v12;
                } else {
                    *(ptr_u *)&g_142518a70 = v12;
                }
                if ((uint64_t)v1 == *(uint64_u *)&g_142518a68) {
                    *(ptr_u *)&g_142518a68 = v2;
                }
                sub_140fd4cb0(v1, 0) /* likely */;
                v1 = v12;
                continue;
            }
        }
        if ((v5 & 0x40) == 0) {
            v13 = (float)(int64_t)(uint64_t)a1 * *(float_u *)(v4 ? 676 : (uint64_t)v3 + 652);
            if (!(v13 > 0.0f)) {
                v14 = -0.5f;
            } else {
                v14 = 0.5f;
            }
            v15 = v4 ? 800 : (uint64_t)v3 + 776;
            v16 = *(uint32_u *)v15;
            if (v16 >= 0) {
                *(uint32_u *)v15 = v16 - f32_to_i32_trunc(v14 + v13);
            }
        }
        v2 = v1;
        v1 = (struct s_14102db20_32 *)v1->f0x70_64;
    } while (v1 != NULL);
    return;
}
