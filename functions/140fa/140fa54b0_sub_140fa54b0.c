/* sub_140fa54b0 @ 0x140fa54b0
 * 178 bytes, 17 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa5516 (indirect)
 *   0x140fa553d void AK::MemoryMgr::Free(int, void*)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa54b0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa54b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1120];
    uint64_t f0x460_64; /* pointer */
    uint32_t f0x468_32;
    uint8_t _pad_0x46c[4];
    uint32_t f0x470_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa54b0_0) == 1140, "");

struct s_140fa54b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa54b0_32) == 24, "");

struct s_140fa54b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa54b0_33) == 16, "");

// 0x140fa54b0 sub_140fa54b0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140fa54b0(struct s_140fa54b0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_140fa54b0_32 *v2;
    void *v3;
    struct s_140fa54b0_33 *v7;
    uint64_t v8;

    while (a1->f0x470_32 != 0) {
        v1 = a1->f0x468_32;
        if (v1 == 0) {
            v2 = NULL;
        } else {
            v3 = (void *)a1->f0x460_64;
            v2 = *(ptr_u *)v3;
            if (v2 == NULL) {
                v4 = 0;
                for (;;) {
                    v5 = v4 + 1;
                    if (v5 >= v1) break;
                    v2 = *(ptr_u *)(v3 + ((uint64_t)v5 << 3));
                    if (v2 != NULL) break;
                    v4 = v5;
                }
            }
        }
        v6 = v2->f0x14_32;
        v2->f0x14_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v2, 3)(v2, v1) /* likely */;
        }
    }
    v7 = (void *)a1 + 64;
    v8 = 13;
    do {
        if (v7->f0x0_64 != 0) {
            v7->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v7->f0x0_64 = 0;
            v7->f0xc_32 = 0;
        }
        v7 = (void *)v7 + 88;
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}
