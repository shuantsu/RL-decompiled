/* sub_140f1de80 @ 0x140f1de80
 * 144 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1dec0 sub_140f4a310
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f1de80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f1de80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* pointer */
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1de80_0) == 380, "");

struct s_140f1de80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f1de80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1de80_32) == 88, "");

struct s_140f1de80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f1de80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1de80_33) == 136, "");

// 0x140f1de80 sub_140f1de80 (144 bytes)
// likely: the result (heuristic)
int32_t sub_140f1de80(struct s_140f1de80_0 *a1)
{
    uint64_t v1, v4;
    int32_t v2, v6;
    struct s_140f1de80_32 *v3;
    struct s_140f1de80_33 *v5;

    if ((int32_t)a1->f0x178_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0x170_64);
        if (v3 == NULL) goto continue_b7;
        v4 = sub_140f4a310();
        if (v4 != 0) {
            v5 = (struct s_140f1de80_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b7;
            while ((uint64_t)v5 != v4) {
                v5 = (struct s_140f1de80_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b7;
            }
        }
        return 1;
    continue_b7:
        v6 = v2 + 1;
        v1 = v1 + 8;
        v2 = v6;
    } while (v2 < (int32_t)a1->f0x178_32);
    return 0;
}
