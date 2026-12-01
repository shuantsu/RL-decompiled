/* sub_14030f9a0 @ 0x14030f9a0
 * 254 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030f9cb sub_140307700
 *   0x14030f9e6 sub_14030d470
 *   0x14030fa16 (indirect)
 *   0x14030fa69 sub_140324820
 *   0x14030fa7a sub_1417096b8
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6a0 g_1423db6a0 arg
 * interface:
 *   signature: void sub_14030f9a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030f9a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030f9a0_32) == 24, "");

// 0x14030f9a0 sub_14030f9a0 (254 bytes)
// likely: that there is no result (heuristic)
void sub_14030f9a0(void *a1)
{
    struct s_14030f9a0_32 *v1;
    int32_t v2, v7, v10, v11;
    uint64_t v3, v5, v6, v9, v12;
    void *v4, *v8;

    v1 = (struct s_14030f9a0_32 *)sub_140307700(&g_1423db6a0, a1);
    if (v1 == NULL) {
        return;
    }
    sub_14030d470(&g_1423db6a0, a1);
    if ((int32_t)v1->f0x10_32 >= 1) {
        v2 = 1;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v3 + v1->f0x8_64);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, a1) /* likely */;
            }
            if (v2 >= (int32_t)v1->f0x10_32) break;
            v5 = v3 + 8;
            v6 = v5;
            v7 = v2;
            do {
                v8 = (void *)v1->f0x8_64;
                v9 = v6 + (uint64_t)v8;
                if (*(uint64_u *)v9 == *(uint64_u *)(v8 + v3)) {
                    *(uint64_u *)v9 = 0;
                }
                v10 = v7 + 1;
                v11 = v1->f0x10_32;
                v6 = v6 + 8;
                v7 = v10;
            } while (v7 < v11);
            if (v2 < v11) {
                v2 = v2 + 1;
                v3 = v5;
            } else {
                break;
            }
        }
    }
    v1->f0x10_64 = 0;
    v12 = v1->f0x8_64;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        v1->f0x8_64 = 0;
    }
    sub_14038f780();
    return;
}
