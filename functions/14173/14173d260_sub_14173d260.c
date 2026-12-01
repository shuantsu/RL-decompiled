/* sub_14173d260 @ 0x14173d260
 * 237 bytes, 24 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173d2f6 sub_14173d740
 *   0x14173d311 sub_14173d620
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14173d260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d240_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14173d260_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[21];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[8];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d260_0) == 112, "");

// 0x14173d260 sub_14173d260 (237 bytes)
// likely: the result (heuristic)
int8_t sub_14173d260(struct s_14173d260_0 *a1, void *a2, void *a3)
{
    uint64_t rdi; // = rdi at entry
    int8_t v1;
    uint8_t v2, v3, v7;
    uint32_t v4, v6;
    void *v5;

    for (;;) {
        if ((a1->f0x6c_8 & 2) == 0) {
            rdi = (rdi & 0xffffffffffffff00) | 0;
        } else if (a1->f0x38_64 == 0) {
            rdi = (rdi & 0xffffffffffffff00) | 0;
        } else {
            v1 = a1->f0x44_8;
            if (v1 > -1) {
                rdi = (rdi & 0xffffffffffffff00) | 0;
            } else {
                v2 = v1 & 0xf0;
                if (v2 == 240) {
                    rdi = (rdi & 0xffffffffffffff00) | 0;
                } else {
                    *(uint8_t *)a2 = v2;
                    *(uint8_t *)(a2 + 1) = a1->f0x44_8 & 0xf;
                    *(uint8_t *)(a2 + 4) = a1->f0x45_8;
                    v3 = a1->f0x46_8;
                    *(uint8_t *)(a2 + 5) = v3;
                    if (v2 == 144 && v3 == 0) {
                        *(uint8_t *)a2 = 128;
                    }
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                }
            }
        }
        *(uint32_u *)a3 = a1->f0x5c_32;
        v4 = a1->f0x6c_32;
        if (((uint8_t)v4 & 2) != 0) {
            if (a1->f0x38_64 != 0 || ((uint8_t)v4 & 4) != 0) {
                v5 = (void *)a1 + 32;
                sub_14173d740(v5);
                if (a1->f0x38_64 == 0 && (a1->f0x6c_8 & 4) != 0) {
                    sub_14173d620(v5, 1);
                }
                v6 = a1->f0x40_32;
                a1->f0x60_32 = a1->f0x60_32 + v6;
                a1->f0x5c_32 = a1->f0x5c_32 + 1;
                v7 = 1;
            } else {
                v7 = 0;
            }
        } else {
            v7 = 0;
        }
        if ((uint8_t)rdi != 0) {
            v7 = 1;
            break;
        }
        if (v7 == 0) break;
    }
    return v7;
}
