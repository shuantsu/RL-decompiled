/* sub_14172fd60 @ 0x14172fd60
 * 324 bytes, 24 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172fdcb SwitchToThread (import)
 *   0x14172fe10 sub_141737190
 *   0x14172fe4d sub_141738c00
 *   0x14172fe5c sub_14173a880
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14172fd60(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172fd60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14172fd60_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172fd60_0) == 9, "");

struct s_14172fd60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14172fd60_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[744];
    uint64_t f0x300_64; /* struct s_14172fd60_33 * */
    uint8_t _pad_0x308[8];
    uint64_t f0x310_64; /* struct s_14172fd60_34 * */
    uint8_t _pad_0x318[8];
    uint64_t f0x320_64; /* struct s_141737c80_1 * */
    uint8_t _pad_0x328[28];
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172fd60_32) == 837, "");

struct s_141737c80_1; /* likely: accessed elsewhere (types.h) */

struct s_14172fd60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14172fd60_33 * */
    uint8_t _pad_0x48[36];
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172fd60_33) == 116, "");

struct s_14172fd60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14172fd60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172fd60_34) == 8, "");

struct s_14172fd60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127632];
    uint64_t f0x1f290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172fd60_35) == 127640, "");

// 0x14172fd60 sub_14172fd60 (324 bytes)
// likely: the result (heuristic)
int8_t sub_14172fd60(struct s_14172fd60_0 *a1, uint8_t a2)
{
    uint64_t r14; // = r14 at entry
    uint64_t rbp; // = rbp at entry
    uint8_t v1, v4, v6;
    int32_t v2;
    uint64_t v3, v10;
    struct s_14172fd60_32 *v5;
    void *v7;
    struct s_141737c80_1 *v8;
    struct s_14172fd60_33 *v9, *v11;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;

    local_48 = 0xfffffffffffffffe;
    local_40 = (uint64_t)&a1->f0x8_8;
    local_38 = 1;
    v1 = a1->f0x8_8;
    a1->f0x8_8 = v1 == 0 ? 1 : v1;
    if ((uint8_t)-v1 != 0) {
        v2 = 1;
        do {
            if (v2 > 16) {
                SwitchToThread() /* likely */;
            } else {
                if (v2 != 0) {
                    v3 = v2;
                    do {
                        pause();
                        v3 = v3 - 1;
                    } while (v3 != 0);
                }
                v2 = v2 << 1;
            }
            v4 = a1->f0x8_8;
            a1->f0x8_8 = v4 == 0 ? 1 : v4;
        } while ((uint8_t)-v4 != 0);
    }
    v5 = (struct s_14172fd60_32 *)a1->f0x0_64;
    for (v6 = 0; v5 != NULL; v5 = v5->f0x0_64, v6 = v6 | (uint8_t)rbp) {
        if (v5->f0x344_8 != 0 || a2 == 0) {
            v7 = (void *)(v5->f0x10_64 + 16);
            v8 = (struct s_141737c80_1 *)v5->f0x320_64;
            v5->f0x320_64 = 0;
            if (v8 == NULL) {
                r14 = (r14 & 0xffffffffffffff00) | 0;
            } else {
                sub_141737190(v7, v8);
                r14 = (r14 & 0xffffffffffffff00) | 1;
            }
            v9 = (struct s_14172fd60_33 *)v5->f0x300_64;
            v5->f0x300_64 = 0;
            if (v9 == NULL) {
                v10 = (rbp & 0xffffffffffffff00) | 0;
            } else {
                do {
                    v11 = (struct s_14172fd60_33 *)v9->f0x40_64;
                    if (*(uint64_u *)(*(uint64_u *)v5->f0x310_64 + 0x1f290) == 0) {
                        sub_141738c00(v9->f0x6c_64);
                    }
                    sub_14173a880(v5->f0x310_64, v9);
                    v9 = v11;
                } while (v9 != NULL);
                v10 = (rbp & 0xffffffffffffff00) | 1;
            }
            rbp = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | (uint8_t)r14);
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 0;
        }
    }
    a1->f0x8_8 = 0;
    return v6;
}
