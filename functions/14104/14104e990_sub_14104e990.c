/* sub_14104e990 @ 0x14104e990
 * 274 bytes, 22 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e9c2 sub_141066df0
 *   0x14104ea1c (indirect)
 *   0x14104ea41 (indirect)
 *   0x14104ea66 (indirect)
 *   0x14104ea82 void AK::MemoryMgr::Free(int, void*)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14104e990(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14104e990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e990_0) == 16, "");

struct s_14104e990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e990_32) == 40, "");

struct s_14104e990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e990_33) == 40, "");

// 0x14104e990 sub_14104e990 (274 bytes)
// likely: the result (heuristic)
uint64_t sub_14104e990(struct s_14104e990_0 *a1)
{
    void *v1, *v6, *v7, *v8, *v9, *v10, *v13;
    uint64_t v2, v3, v4, v5;
    struct s_14104e990_32 *v11;
    uint32_t v12, v15;
    struct s_14104e990_33 *v14;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    if ((uint64_t)v1 == (uint64_t)v1 + v2 * 40) {
        v3 = v2 * 5;
    } else {
        do {
            v4 = *(uint64_u *)(v1 + 24);
            if (v4 == 0) goto continue_b4;
            v5 = *(uint64_u *)(v1 + 32);
            if (v5 != 0) {
                sub_141066df0(v4, v5) /* likely */;
            }
        continue_b4:
            v2 = a1->f0x8_32;
            v1 = v1 + 40;
            v6 = (void *)a1->f0x0_64;
        } while ((uint64_t)v1 != (uint64_t)v6 + v2 * 40);
        v1 = v6;
        v3 = v2 * 5;
    }
    if (v1 == NULL) {
        return v3;
    }
    v7 = v1 + (uint64_t)(uint32_t)v2 * 40;
    if (v1 != v7) {
        v8 = v1 + 24;
        for (;;) {
            v9 = v8 - 16;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                VCALL(v10, 1)(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            v11 = *(ptr_u *)v8;
            if (v11 != NULL) {
                v12 = v11->f0x24_32;
                v11->f0x24_32 = v12 - 1;
                if (v12 == 1) {
                    VCALL(&v11->f0x10_64, 3)((void *)v11 + 16) /* likely */;
                }
                *(uint64_u *)v8 = 0;
            }
            v13 = v8 - 24;
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) goto continue_b19;
            v15 = v14->f0x24_32;
            v14->f0x24_32 = v15 - 1;
            if (v15 == 1) {
                VCALL(&v14->f0x10_64, 3)((void *)v14 + 16) /* likely */;
            }
            *(uint64_u *)v13 = 0;
        continue_b19:
            if ((uint64_t)v8 + 16 != (uint64_t)v7) {
                v8 = v8 + 40;
            } else {
                break;
            }
        }
    }
    a1->f0x8_32 = 0;
    v3 = AK__MemoryMgr__Free(0) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0;
    return v3;
}
