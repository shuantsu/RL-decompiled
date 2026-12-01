/* sub_140f030d0 @ 0x140f030d0
 * 208 bytes, 17 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f03138 sub_140f49350
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f030d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f030d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140f030d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f030d0_0) == 2056, "");

struct s_140f030d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f030d0_32) == 172, "");

struct s_140f030d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[7];
    uint64_t f0x168_64; /* struct s_140f030d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f030d0_33) == 368, "");

struct s_140f030d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f030d0_35 * */
    uint8_t _pad_0x58[1808];
    uint64_t f0x768_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f030d0_34) == 1904, "");

struct s_140f030d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f030d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f030d0_35) == 136, "");

// 0x140f030d0 sub_140f030d0 (208 bytes)
// likely: the result (heuristic)
int32_t sub_140f030d0(struct s_140f030d0_0 *a1)
{
    struct s_140f030d0_32 *v1;
    void *v2, *v3;
    uint32_t v4;
    struct s_140f030d0_33 *v5;
    struct s_140f030d0_34 *v6;
    uint64_t v7;
    struct s_140f030d0_35 *v8;

    v1 = (struct s_140f030d0_32 *)a1->f0x800_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0xa0_64;
    v3 = v2 + ((int64_t)(int32_t)v1->f0xa8_32 << 3);
    if (v2 == v3) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)v2;
        if ((v5->f0x160_8 & 1) == 0) goto continue_b13;
        v6 = (struct s_140f030d0_34 *)v5->f0x168_64;
        if (v6 != NULL) {
            v7 = sub_140f49350();
            if (v7 != 0) {
                v8 = (struct s_140f030d0_35 *)v6->f0x50_64;
                if (v8 == NULL) goto L_b12;
                while ((uint64_t)v8 != v7) {
                    v8 = (struct s_140f030d0_35 *)v8->f0x80_64;
                    if (v8 == NULL) goto L_b12;
                }
            }
            if (v6->f0x768_64 == (uint64_t)a1) goto continue_b13;
        }
    L_b12:
        v4 = v4 + 1;
    continue_b13:
        v2 = v2 + 8;
    } while (v2 != v3);
    return v4;
}
