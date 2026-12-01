/* getNextHighestDepth @ 0x1414aac20
 * name: getNextHighestDepth (registration table, likely)
 * registered (likely) as "getNextHighestDepth" in the table at 0x142017830 (20 entries)
 * 142 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414aac50 (indirect)
 *   0x1414aac72 sub_14145eb30
 *   0x1414aac8e sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getNextHighestDepth(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414aac20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414aac20_34 * */
    uint64_t f0x10_64; /* struct s_1414aac20_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414aac20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aac20_0) == 56, "");

struct s_1414aac20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aac20_32) == 32, "");

struct s_1414aac20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aac20_33) == 232, "");

struct s_1414aac20_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414aac20_34) == 12, "");

// 0x1414aac20 getNextHighestDepth (142 bytes)
// likely: that there is no result (heuristic)
void getNextHighestDepth(struct s_1414aac20_0 *a1)
{
    struct s_1414aac20_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_1414aac20_34 *v4;
    int32_t v5;

    v1 = (struct s_1414aac20_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (void *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 != NULL) {
        v3 = sub_14145eb30(v2 + 216);
        v4 = (struct s_1414aac20_34 *)a1->f0x8_64;
        v5 = (uint32_t)v3 - 0x3fff;
        if (v4->f0x0_8 >= 5) {
            sub_1414e77a0(v4);
        }
        v4->f0x8_32 = v5 < 0 ? 0 : v5;
        v4->f0x0_8 = 4;
    }
    return;
}
