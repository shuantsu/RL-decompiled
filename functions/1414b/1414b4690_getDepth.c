/* getDepth @ 0x1414b4690
 * name: getDepth (registration table, likely)
 * registered (likely) as "getDepth" in the table at 0x142017830 (20 entries), "getDepth" in the table at 0x142017ed0 (7 entries), "getDepth" in the table at 0x1420183b0 (5 entries)
 * 101 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b46a7 (indirect)
 *   0x1414b46d9 sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void getDepth(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b4690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b4690_35 * */
    uint64_t f0x10_64; /* struct s_1414b4690_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b4690_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4690_0) == 56, "");

struct s_1414b4690_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b4690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4690_32) == 32, "");

struct s_1414b4690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4690_33) == 48, "");

struct s_1414b4690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414b4690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4690_34) == 232, "");

struct s_1414b4690_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b4690_35) == 12, "");

// 0x1414b4690 getDepth (101 bytes)
// likely: that there is no result (heuristic)
void getDepth(struct s_1414b4690_0 *a1)
{
    struct s_1414b4690_32 *v1;
    struct s_1414b4690_33 *v2;
    struct s_1414b4690_35 *v3;
    uint32_t v4;

    v1 = (struct s_1414b4690_32 *)a1->f0x10_64;
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ - 2 > 3) {
        v2 = NULL;
    } else {
        v2 = (struct s_1414b4690_33 *)v1->f0x18_64;
    }
    if (v2 == NULL) {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    v3 = (struct s_1414b4690_35 *)a1->f0x8_64;
    v4 = v2->f0x2c_32;
    if (v3->f0x0_8 >= 5) {
        sub_1414e77a0(v3);
    }
    v3->f0x0_8 = 4;
    v3->f0x8_32 = v4 - 0x4000;
    return;
}
