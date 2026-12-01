/* sub_140ff1fc0 @ 0x140ff1fc0
 * 533 bytes, 36 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff2035 (indirect)
 *   0x140ff205c void AK::MemoryMgr::Free(int, void*)
 *   0x140ff20c6 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x140ff212f sub_140fb9c20
 *   0x140ff2140 sub_140fb9d90
 *   0x140ff2164 void AK::MemoryMgr::Free(int, void*)
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140ff1fc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff1fc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140ff1fc0_0 * */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1fc0_0) == 336, "");

struct s_140ff1fc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1fc0_32) == 24, "");

struct s_140ff1fc0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1fc0_33) == 24, "");

// 0x140ff1fc0 sub_140ff1fc0 (533 bytes)
// likely: the result (heuristic)
int8_t sub_140ff1fc0(struct s_140ff1fc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v10;
    uint64_t v2, v3, v4, v5, v18, v19, v20;
    void *v6, *v7, *v8, *v11, *v16, *v17;
    struct s_140ff1fc0_32 *v9;
    struct s_140ff1fc0_0 *v12, *v13, *v15;
    struct s_140ff1fc0_33 *v14;

    v1 = a1->f0x148_32;
    v2 = a2;
    if (a2 < v1) {
        v3 = v2 * 40;
        v4 = v1 - a2;
        do {
            v5 = a1->f0x140_64 + v3;
            v6 = (void *)(v5 + 24);
            v7 = *(ptr_u *)v6;
            v8 = (void *)(v5 + 32);
            if ((uint64_t)v7 != (uint64_t)v7 + ((uint64_t)*(uint32_u *)v8 << 3)) {
                do {
                    v9 = *(ptr_u *)v7;
                    v10 = v9->f0x14_32;
                    v9->f0x14_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v9, 3)(v9) /* likely */;
                    }
                    v11 = *(ptr_u *)v6;
                    v7 = v7 + 8;
                } while ((uint64_t)v7 != (uint64_t)v11 + ((uint64_t)*(uint32_u *)v8 << 3));
                v7 = v11;
            }
            if (v7 != NULL) {
                *(uint32_u *)v8 = 0;
                AK__MemoryMgr__Free(0) /* likely */;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v5 + 36) = 0;
            }
            v3 = v3 + 40;
            v4 = v4 - 1;
        } while (v4 != 0);
        a1->f0x148_32 = a2;
        return 1;
    }
    if (a2 <= a1->f0x14c_32) {
        v12 = (struct s_140ff1fc0_0 *)(uint64_t)v1;
    } else {
        if (v2 * 40 > 320) {
            v13 = (struct s_140ff1fc0_0 *)AK__MemoryMgr__Malign(0) /* likely */;
        } else {
            v13 = a1;
        }
        if (v13 == NULL) {
            return 0;
        }
        v12 = (struct s_140ff1fc0_0 *)a1->f0x140_64;
        if (v12 != NULL && v12 != v13) {
            if (v1 != 0) {
                v14 = (void *)v13 + 16;
                v15 = (struct s_140ff1fc0_0 *)(uint64_t)v1;
                do {
                    v16 = (void *)v14 - 16;
                    if ((uint64_t)v14 != 16) {
                        *(uint64_u *)v16 = 0;
                        *(uint64_u *)((void *)v14 - 8) = 0;
                        v14->f0x0_32 = 0;
                        v14->f0x8_64 = 0;
                        v14->f0x10_64 = 0;
                    }
                    v17 = (void *)v14 + (0xfffffffffffffff0 - (uint64_t)v13);
                    sub_140fb9c20(v16, v17 + a1->f0x140_64);
                    sub_140fb9d90(v17 + a1->f0x140_64, 0, /*out rax*/ &v12);
                    v14 = (void *)v14 + 40;
                    v15 = (void *)v15 - 1;
                } while (v15 != NULL);
            }
            if ((uint64_t)a1 != a1->f0x140_64) {
                AK__MemoryMgr__Free(0, /*out rax*/ &v12) /* likely */;
            }
        }
        a1->f0x140_64 = (uint64_t)v13;
        a1->f0x14c_32 = a2;
    }
    if (v1 >= a2) {
        a1->f0x148_32 = a2;
        return 1;
    }
    v18 = (uint64_t)v1 * 40;
    v19 = v2 - v1;
    do {
        v20 = a1->f0x140_64 + v18;
        if (v20 != 0) {
            *(uint64_u *)v20 = 0;
            *(uint64_u *)(v20 + 8) = 0;
            *(uint32_u *)(v20 + 16) = 0;
            *(uint64_u *)(v20 + 24) = 0;
            *(uint64_u *)(v20 + 32) = 0;
        }
        v18 = v18 + 40;
        v19 = v19 - 1;
    } while (v19 != 0);
    a1->f0x148_32 = a2;
    return 1;
}
