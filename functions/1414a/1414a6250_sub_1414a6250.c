/* sub_1414a6250 @ 0x1414a6250
 * registered (likely) as "getBytesLoaded" in the table at 0x1420177e0 (28 entries)
 * 113 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a6279 (indirect)
 *   0x1414a6293 sub_1413e93d0
 *   0x1414a62a6 sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414a6250(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a6250_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a6250_34 * */
    uint64_t f0x10_64; /* struct s_1414a6250_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414a6250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6250_0) == 56, "");

struct s_1414a6250_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1413d3010_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6250_32) == 32, "");

struct s_1414a6250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1413d3010_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6250_33) == 232, "");

struct s_1413d3010_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a6250_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6250_34) == 12, "");

// 0x1414a6250 sub_1414a6250 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1414a6250(struct s_1414a6250_0 *a1)
{
    struct s_1414a6250_32 *v1;
    struct s_1413d3010_0 *v2;
    uint64_t v3;
    struct s_1414a6250_34 *v4;

    v1 = (struct s_1414a6250_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1413d3010_0 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 != NULL) {
        v3 = sub_1413e93d0(v2);
        v4 = (struct s_1414a6250_34 *)a1->f0x8_64;
        if (v4->f0x0_8 >= 5) {
            sub_1414e77a0(v4);
        }
        v4->f0x8_32 = v3;
        v4->f0x0_8 = 4;
    }
    return;
}
