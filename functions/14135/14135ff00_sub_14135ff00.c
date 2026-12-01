/* sub_14135ff00 @ 0x14135ff00
 * 322 bytes, 8 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135ff43 sub_14135fce0
 *   0x14135ff4f sub_14135fb60
 *   0x14135ff5b sub_14135fce0
 *   0x14135ff67 sub_14135fb60
 *   0x14135ff79 sub_141360050
 *   0x14135ff87 (indirect)
 *   0x14135ffa1 sub_14135fce0
 *   0x14135ffad sub_14135fb60
 *   0x14135ffbf sub_141360050
 *   0x14135ffde sub_14135fce0
 *   0x14135ffea sub_14135fb60
 *   0x14135fffb sub_141360050
 *   0x141360012 (indirect)
 *   0x141360024 sub_141360050
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14135ff00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135f740_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14135ff00_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ff00_2) == 80, "");

struct s_14135ff00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ff00_1) == 80, "");

struct s_14135ff00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135ff00_0) == 8, "");

struct s_141360050_1; /* likely: accessed elsewhere (types.h) */

// 0x14135ff00 sub_14135ff00 (322 bytes)
// likely: the result (heuristic)
uint64_t sub_14135ff00(struct s_14135ff00_0 *a1, struct s_14135ff00_1 *a2, struct s_14135ff00_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    v1 = a5;
    if (a2 == NULL) {
        if (a3 == NULL) {
            v2 = (void *)a1->f0x0_64;
            sub_141360050(a1, VCALL(v2, 10)(v2, 80, 0) /* likely */, a4, v1);
        } else {
            v1 = v1 + a3->f0x48_64;
            sub_14135fce0((void *)a1 + 8, a3);
            sub_14135fb60((void *)a1 + 16, a3);
            sub_141360050(a1, a3, a4, v1);
        }
    } else {
        v3 = (void *)a1 + 8;
        if (a3 == NULL) {
            v1 = v1 + a2->f0x48_64;
            sub_14135fce0(v3, a2);
            sub_14135fb60((void *)a1 + 16, a2);
            sub_141360050(a1, a2, a2->f0x40_64, v1);
        } else {
            v1 = a2->f0x48_64 + a3->f0x48_64 + v1;
            sub_14135fce0(v3, a2);
            v4 = (void *)a1 + 16;
            sub_14135fb60(v4, a2);
            sub_14135fce0(v3, a3);
            sub_14135fb60(v4, a3);
            sub_141360050(a1, a2, a2->f0x40_64, v1);
            v5 = (void *)a1->f0x0_64;
            VCALL(v5, 12)(v5, a3) /* likely */;
        }
    }
    return v1;
}
