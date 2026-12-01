/* sub_1410ab110 @ 0x1410ab110
 * 208 bytes, 19 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ab1b1 sub_1410a59b0
 *   0x1410ab1ba sub_1410ab520
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410ab110(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ab110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1410ab520_0 * */
    uint8_t _pad_0x68[128];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* struct s_1410ab110_32 * */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab110_0) == 264, "");

struct s_1410ab110_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[12];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ab110_32) == 24, "");

struct s_1410ab520_0; /* likely: accessed elsewhere (types.h) */

// 0x1410ab110 sub_1410ab110 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1410ab110(struct s_1410ab110_0 *a1)
{
    struct s_1410ab110_32 *v1, *v6;
    void *v2, *v3, *v4, *v5;
    uint64_t v7;

    v1 = (struct s_1410ab110_32 *)a1->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x14_8 & 7) == 0) {
        return;
    }
    do {
        if (((uint8_t)v1->f0x14_32 & 7) == 2) {
            v2 = (void *)a1->f0x100_64;
            if (v2 == NULL) goto continue_b15;
            v3 = v2;
            v4 = NULL;
            for (;;) {
                v5 = *(ptr_u *)v3;
                if (v3 == v1) break;
                if (v5 == NULL) goto continue_b15;
                v4 = v3;
                v3 = v5;
            }
            if (v3 != v2) {
                *(ptr_u *)v4 = v5;
            } else {
                a1->f0x100_64 = (uint64_t)v5;
            }
        } else {
            v6 = (struct s_1410ab110_32 *)a1->f0xf0_64;
            if (v6 == NULL) goto continue_b15;
            v7 = v6->f0x0_64;
            if (v7 == 0) {
                a1->f0xe8_64 = 0;
                v7 = 0;
            }
            a1->f0xf0_64 = v7;
            v6->f0x0_64 = 0;
        }
    continue_b15:
        sub_1410a59b0(a1, v1, 1);
        sub_1410ab520(a1->f0x60_64);
        v1 = (struct s_1410ab110_32 *)a1->f0xf0_64;
    } while (v1 != NULL && (v1->f0x14_8 & 7) != 0);
    return;
}
