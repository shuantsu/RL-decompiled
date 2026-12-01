/* sub_141730d30 @ 0x141730d30
 * 202 bytes, 21 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730d7b SwitchToThread (import)
 *   0x141730d98 getenv (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x14206f218 "TBB_MALLOC_USE_HUGE_PAGES"
 * interface:
 *   signature: i64@rax sub_141730d30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141730d30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141730d30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint8_t f0x28_8;
            uint8_t f0x29_8;
            uint8_t f0x2a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint16_t f0x28_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730d30_0) == 43, "");

// 0x141730d30 sub_141730d30 (202 bytes)
// likely: the result (heuristic)
uint64_t sub_141730d30(struct s_141730d30_0 *a1)
{
    uint8_t v1, v6, v8;
    bool v2, v7;
    void *v3;
    int32_t v4;
    uint64_t v5;

    a1->f0x18_64 = 0;
    a1->f0x28_16 = 0;
    v1 = a1->f0x10_8;
    v2 = v1 == 0;
    a1->f0x10_8 = v2 ? 1 : v1;
    if ((uint8_t)-v1 == 0) {
        v3 = (void *)(v2 ? 0 : (uint64_t)v1);
    } else {
        v4 = 1;
        do {
            if (v4 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v4 != 0) {
                    v5 = v4;
                    do {
                        pause();
                        v5 = v5 - 1;
                    } while (v5 != 0);
                }
                v4 = v4 << 1;
            }
            v6 = a1->f0x10_8;
            v7 = v6 == 0;
            a1->f0x10_8 = v7 ? 1 : v6;
        } while ((uint8_t)-v6 != 0);
        v3 = (void *)(v7 ? 0 : (uint64_t)v6);
    }
    if (a1->f0x8_8 == 0) {
        v3 = (void *)getenv("TBB_MALLOC_USE_HUGE_PAGES") /* likely */;
        if (v3 == NULL) {
            a1->f0x0_64 = 0;
            a1->f0x8_8 = 1;
        } else {
            if (*(uint8_t *)v3 != 49) {
                a1->f0x0_64 = 0;
            } else {
                v8 = *(uint8_t *)(v3 + 1);
                if (v8 != 0) {
                    v3 = (void *)(uint64_t)v8;
                    a1->f0x0_64 = 0;
                } else {
                    a1->f0x0_64 = 1;
                    v3 = (void *)(uint64_t)v8;
                }
            }
            a1->f0x8_8 = 1;
        }
    }
    if ((a1->f0x28_8 != 0 || a1->f0x29_8 != 0) && a1->f0x0_64 != 0) {
        a1->f0x2a_8 = 1;
    } else {
        a1->f0x2a_8 = 0;
    }
    a1->f0x10_8 = 0;
    return (uint64_t)v3;
}
