/* sub_14178d770 @ 0x14178d770
 * 505 bytes, 19 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178d77d sub_14177b900
 *   0x14178d786 sub_14177b900
 *   0x14178d78f sub_14177b900
 *   0x14178d798 sub_14177b900
 *   0x14178d7a1 sub_14177b900
 *   0x14178d7aa sub_14177b900
 *   0x14178d7b6 sub_14177b900
 *   0x14178d7c2 sub_14177b900
 *   0x14178d7ce sub_14177b900
 *   0x14178d7da sub_14177b900
 *   0x14178d7e6 sub_14177b900
 *   0x14178d7f2 sub_14177b900
 *   0x14178d7fe sub_14177b900
 *   0x14178d80e sub_141747170
 *   0x14178d820 (indirect)
 *   0x14178d834 sub_141747170
 *   0x14178d846 (indirect)
 *   0x14178d85a sub_141747170
 *   0x14178d86c (indirect)
 *   0x14178d880 sub_141747170
 *   0x14178d892 (indirect)
 *   0x14178d8a6 sub_141747170
 *   0x14178d8b8 (indirect)
 *   0x14178d8cc sub_141747170
 *   0x14178d8de (indirect)
 *   0x14178d8f2 sub_141747170
 *   0x14178d904 (indirect)
 *   0x14178d918 sub_141747170
 *   0x14178d92a (indirect)
 *   0x14178d93e sub_141747170
 *   0x14178d950 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14178d770(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14178cb20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14178d770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d770_0) == 424, "");

// 0x14178d770 sub_14178d770 (505 bytes)
// likely: the result (heuristic)
struct s_14178d770_0 *sub_14178d770(struct s_14178d770_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;

    sub_14177b900(a1);
    sub_14177b900((void *)a1 + 24);
    sub_14177b900((void *)a1 + 48);
    sub_14177b900((void *)a1 + 72);
    sub_14177b900((void *)a1 + 96);
    sub_14177b900((void *)a1 + 120);
    sub_14177b900((void *)a1 + 144);
    sub_14177b900((void *)a1 + 168);
    sub_14177b900((void *)a1 + 192);
    sub_14177b900((void *)a1 + 216);
    sub_14177b900((void *)a1 + 240);
    sub_14177b900((void *)a1 + 264);
    sub_14177b900((void *)a1 + 288);
    if (a1->f0x158_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, a1->f0x158_64) /* likely */;
        a1->f0x158_64 = 0;
    }
    if (a1->f0x160_64 != 0) {
        v2 = (void *)sub_141747170();
        VCALL(v2, 3)(v2, a1->f0x160_64) /* likely */;
        a1->f0x160_64 = 0;
    }
    if (a1->f0x168_64 != 0) {
        v3 = (void *)sub_141747170();
        VCALL(v3, 3)(v3, a1->f0x168_64) /* likely */;
        a1->f0x168_64 = 0;
    }
    if (a1->f0x170_64 != 0) {
        v4 = (void *)sub_141747170();
        VCALL(v4, 3)(v4, a1->f0x170_64) /* likely */;
        a1->f0x170_64 = 0;
    }
    if (a1->f0x178_64 != 0) {
        v5 = (void *)sub_141747170();
        VCALL(v5, 3)(v5, a1->f0x178_64) /* likely */;
        a1->f0x178_64 = 0;
    }
    if (a1->f0x190_64 != 0) {
        v6 = (void *)sub_141747170();
        VCALL(v6, 3)(v6, a1->f0x190_64) /* likely */;
        a1->f0x190_64 = 0;
    }
    if (a1->f0x198_64 != 0) {
        v7 = (void *)sub_141747170();
        VCALL(v7, 3)(v7, a1->f0x198_64) /* likely */;
        a1->f0x198_64 = 0;
    }
    if (a1->f0x1a0_64 != 0) {
        v8 = (void *)sub_141747170();
        VCALL(v8, 3)(v8, a1->f0x1a0_64) /* likely */;
        a1->f0x1a0_64 = 0;
    }
    if (a1->f0x180_64 != 0) {
        v9 = (void *)sub_141747170();
        VCALL(v9, 3)(v9, a1->f0x180_64) /* likely */;
        a1->f0x180_64 = 0;
    }
    return a1;
}
