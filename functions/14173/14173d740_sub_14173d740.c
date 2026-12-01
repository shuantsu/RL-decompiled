/* sub_14173d740 @ 0x14173d740
 * 340 bytes, 23 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173d766 sub_14173dc60
 *   0x14173d7db sub_14173d1f0
 *   0x14173d835 memcpy (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14173d740(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d740_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14173d740_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint16_t f0x28_16;
            uint8_t f0x2a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d740_0) == 43, "");

// 0x14173d740 sub_14173d740 (340 bytes)
// likely: the result (heuristic)
int8_t sub_14173d740(struct s_14173d740_0 *a1)
{
    uint64_t v1, v2, v9;
    int8_t v3;
    uint8_t v4, v6, v8;
    void *v5, *v7;

    if (a1->f0x18_64 == 0) {
        return 1;
    }
    sub_14173dc60(a1);
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        v2 = a1->f0x10_64;
        if (v1 <= v2) {
            v3 = a1->f0x24_8;
            if (v3 > -1 || (v3 & 0xf0) == 240) {
                v4 = 0;
            } else {
                v4 = 1;
            }
            a1->f0x2a_8 = v4 == 0 ? 0 : (uint32_t)(uint8_t)v3;
            if (v1 != v2) {
                sub_14173d1f0((void *)a1 + 24, (void *)a1 + 32);
                if (a1->f0x20_32 == -1 || a1->f0x18_64 >= a1->f0x10_64) {
                    a1->f0x18_64 = 0;
                    a1->f0x24_32 = 0;
                    a1->f0x28_16 = 0;
                    a1->f0x2a_8 = 0;
                    a1->f0x20_32 = 0xffffffff;
                    return 0;
                }
                a1->f0x24_32 = 0;
                a1->f0x28_16 = 0;
                v5 = (void *)a1->f0x18_64;
                if (v5 == NULL) {
                    return 1;
                }
                v6 = 6;
                if (*(int8_t *)v5 < 0) {
                    v7 = (void *)a1 + 36;
                } else {
                    v8 = a1->f0x2a_8;
                    if (v8 == 0) {
                        v7 = (void *)a1 + 36;
                    } else {
                        a1->f0x24_8 = v8;
                        v6 = 5;
                        v7 = (void *)a1 + 37;
                    }
                }
                v9 = a1->f0x10_64;
                if (v6 + (uint64_t)v5 > v9) {
                    v6 = (uint8_t)v9 - (uint8_t)(uint64_t)v5;
                }
                memcpy(v7, v5, v6) /* likely */;
            } else {
                a1->f0x18_64 = 0;
                a1->f0x24_32 = 0;
                a1->f0x28_16 = 0;
                a1->f0x2a_8 = 0;
                a1->f0x20_32 = 0xffffffff;
            }
            return 1;
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x24_32 = 0;
    a1->f0x28_16 = 0;
    a1->f0x2a_8 = 0;
    a1->f0x20_32 = 0xffffffff;
    return 0;
}
