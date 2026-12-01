/* sub_141176ae0 @ 0x141176ae0
 * 264 bytes, 18 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141176bac (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i32@rax sub_141176ae0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141176380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141176ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64; /* struct s_141176ae0_32 * */
    uint64_t f0x408_64;
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64; /* struct s_141176ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176ae0_0) == 1056, "");

struct s_141176ae0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141176ae0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[261132];
    uint64_t f0x3fc18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176ae0_32) == 261152, "");

struct s_141176ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176ae0_33) == 40, "");

struct s_141176ae0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176ae0_34) == 16, "");

// 0x141176ae0 sub_141176ae0 (264 bytes)
// likely: the result (heuristic)
int32_t sub_141176ae0(struct s_141176ae0_0 *a1, uint8_t a2)
{
    struct s_141176ae0_32 *v1, *v2;
    struct s_141176ae0_33 *v3;
    uint64_t v4;
    void *v5, *v6, *v7, *v9;
    struct s_141176ae0_34 *v8;

    v1 = (struct s_141176ae0_32 *)a1->f0x400_64;
    while (v1 != NULL) {
        v2 = (struct s_141176ae0_32 *)v1->f0x0_64;
        if (v1->f0x8_32 == 0) {
            ((fn_t)*(uint64_u *)&g_142398528)(v1) /* likely */;
        } else {
            if (a2 == 0) goto continue_b15;
            v3 = (struct s_141176ae0_33 *)a1->f0x418_64;
            v4 = v3->f0x20_64;
            if (v4 == 0) {
                v5 = (void *)v3->f0x8_64;
                if ((uint64_t)v1 + 0x3fc10 != (uint64_t)v5) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v1) /* likely */;
                } else {
                    v3->f0x8_64 = (uint64_t)v5 + 0xfffffffffffc03f0;
                }
            } else if ((uint64_t)v1 < v4) {
                ((fn_t)*(uint64_u *)&g_142398528)(v1) /* likely */;
            } else if ((uint64_t)v1 >= v3->f0x18_64 + v3->f0x0_64) {
                ((fn_t)*(uint64_u *)&g_142398528)(v1) /* likely */;
            } else {
                v1->f0x3fc18_64 = 1;
                v6 = (void *)v3->f0x8_64;
                if ((uint64_t)v1 + 0x3fc20 != (uint64_t)v6) goto continue_b15;
                v7 = (void *)v3->f0x20_64;
                if (v6 == v7) goto continue_b15;
                v8 = (void *)v1 + 0x3fc10;
                while (v8->f0x8_64 == 1) {
                    v9 = v6 - v8->f0x0_64;
                    v6 = v9 - 16;
                    v3->f0x8_64 = (uint64_t)v6;
                    if (v6 == v7) break;
                    v8 = v9 - 32;
                }
            }
        }
    continue_b15:
        v1 = v2;
    }
    a1->f0x400_64 = 0;
    a1->f0x408_64 = 0;
    a1->f0x410_32 = 255;
    return 0;
}
