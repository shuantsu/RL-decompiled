/* sub_14186c270 @ 0x14186c270
 * 433 bytes, 22 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186c2ab sub_14186d6e0
 *   0x14186c2c7 sub_1417eaf30
 *   0x14186c2e0 (indirect)
 *   0x14186c300 sub_1418653f0
 *   0x14186c313 (indirect)
 *   0x14186c336 sub_14186d6e0
 *   0x14186c347 sub_1417eaf30
 *   0x14186c369 sub_1418653f0
 *   0x14186c37c (indirect)
 *   0x14186c391 (indirect)
 *   0x14186c39f (indirect)
 *   0x14186c3e6 sub_14186c180
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_14186c270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186c270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[264];
    uint64_t f0x160_64;
    uint64_t f0x168_64; /* struct s_14186c270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c270_1) == 368, "");

struct s_14186c270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[448];
    uint64_t f0x1c8_64; /* struct s_14186c270_32 * */
    uint8_t _pad_0x1d0[40];
    uint64_t f0x1f8_64; /* struct s_14186c270_1 * */
    uint64_t f0x200_64; /* struct s_14186c270_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c270_0) == 520, "");

struct s_14186c270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64; /* struct s_1418653f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186c270_32) == 456, "");

struct s_1418653f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14186c270 sub_14186c270 (433 bytes)
// likely: that there is no result (heuristic)
void sub_14186c270(struct s_14186c270_0 *a1, struct s_14186c270_1 *a2)
{
    struct s_14186c270_0 *v1, *v11, *v12;
    struct s_14186c270_32 *v2, *v3, *v6;
    struct s_1418653f0_0 *v4, *v8;
    void *v5, *v9;
    uint64_t v7, v10;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a2->f0x160_64 == 0) {
        v1 = NULL;
    } else {
        sub_14186d6e0(a1, 0.39999998f);
        v1 = (struct s_14186c270_0 *)a2->f0x168_64;
    }
    v2 = (struct s_14186c270_32 *)a1->f0x1c8_64;
    if ((void *)a1 != v2) {
        a1->f0x1c8_64 = sub_1417eaf30(v2);
    }
    v3 = (struct s_14186c270_32 *)a1->f0x1c8_64;
    if ((uint32_t)VCALL(a2, 32)(a2) /* likely */ != 0) {
        v3->f0x1bc_32 = v3->f0x1bc_32 | 4;
    }
    v4 = (struct s_1418653f0_0 *)v3->f0x1c0_64;
    if (v4 != NULL) {
        sub_1418653f0(v4);
        v5 = *(ptr_u *)&g_1425578d0;
        VCALL(v5, 5)(v5, v4) /* likely */;
        v3->f0x1c0_64 = 0;
    }
    if (v1 == NULL) {
        a2->f0x48_64 = a1->f0x1f8_64;
        a1->f0x1f8_64 = (uint64_t)a2;
        v3->f0x1bc_32 = v3->f0x1bc_32 | 2;
    } else {
        sub_14186d6e0(v1, 0.39999998f);
        v6 = (struct s_14186c270_32 *)v1->f0x1c8_64;
        if ((void *)v1 != v6) {
            v1->f0x1c8_64 = sub_1417eaf30(v6);
        }
        v7 = v1->f0x1c8_64 + 448;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            sub_1418653f0(v8);
            v9 = *(ptr_u *)&g_1425578d0;
            VCALL(v9, 5)(v9, v8) /* likely */;
            *(uint64_u *)v7 = 0;
        }
        v10 = VCALL(v1, 50)(v1) /* likely */;
        if ((uint32_t)v10 >= (uint32_t)VCALL(a1, 50)(a1) /* likely */) {
            v11 = a1;
            v12 = v1;
        } else {
            v11 = v1;
            v12 = a1;
        }
        a2->f0x48_64 = v11->f0x1f8_64;
        v11->f0x1f8_64 = (uint64_t)a2;
        if (v12 != NULL) {
            a2->f0x50_64 = v12->f0x200_64;
            v12->f0x200_64 = (uint64_t)a2;
        }
        sub_14186c180(a1, v1);
    }
    return;
}
