/* sub_1413c1970 @ 0x1413c1970
 * 574 bytes, 57 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c1993 (indirect)
 *   0x1413c19a4 class_14200d2e0::class_14200d2e0 (2)
 *   0x1413c19c3 (indirect)
 *   0x1413c19d2 class_142010358::class_142010358 (2)
 *   0x1413c19eb sub_14135f680
 *   0x1413c19f9 sub_14135f700
 *   0x1413c1a0b sub_14135f680
 *   0x1413c1a19 sub_14135f700
 *   0x1413c1a2f sub_14135f680
 *   0x1413c1a3d sub_14135f700
 *   0x1413c1a53 sub_14135f680
 *   0x1413c1a61 sub_14135f700
 *   0x1413c1a77 sub_14135f680
 *   0x1413c1a85 sub_14135f700
 *   0x1413c1a9b sub_14135f680
 *   0x1413c1aa9 sub_14135f700
 *   0x1413c1abf sub_14135f680
 *   0x1413c1acd sub_14135f700
 *   0x1413c1ae3 sub_14135f680
 *   0x1413c1af1 sub_14135f700
 *   0x1413c1b07 sub_14135f680
 *   0x1413c1b15 sub_14135f700
 *   0x1413c1b2b sub_14135f680
 *   0x1413c1b39 sub_14135f700
 *   0x1413c1b4f sub_14135f680
 *   0x1413c1b5d sub_14135f700
 *   0x1413c1b73 sub_14135f680
 *   0x1413c1b81 sub_14135f700
 *   0x1413c1b96 sub_14135f700
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c1970(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c1970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c0b20_1 * */
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
    uint64_t f0x20_64; /* struct s_14135f680_0 * */
    uint64_t f0x28_64; /* struct s_14135f680_0 * */
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
    uint64_t f0x40_64; /* struct s_14135f680_0 * */
    uint64_t f0x48_64; /* struct s_14135f680_0 * */
    uint64_t f0x50_64; /* struct s_14135f680_0 * */
    uint64_t f0x58_64; /* struct s_14135f680_0 * */
    uint64_t f0x60_64; /* struct s_14135f680_0 * */
    uint64_t f0x68_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1970_0) == 112, "");

struct class_14200d2e0; /* likely: a class, its layout is in types.h */

struct s_1413c0b20_1; /* likely: accessed elsewhere (types.h) */

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_1413c1970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3740 * */
    uint64_t f0x18_64; /* struct s_14135f700_0 * */
    uint64_t f0x20_64; /* struct s_14135f700_0 * */
    uint64_t f0x28_64; /* struct s_14135f700_0 * */
    uint64_t f0x30_64; /* struct s_14135f700_0 * */
    uint64_t f0x38_64; /* struct s_14135f700_0 * */
    uint64_t f0x40_64; /* struct s_14135f700_0 * */
    uint64_t f0x48_64; /* struct s_14135f700_0 * */
    uint64_t f0x50_64; /* struct s_14135f700_0 * */
    uint64_t f0x58_64; /* struct s_14135f700_0 * */
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
    uint64_t f0x68_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1970_32) == 112, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c1970 sub_1413c1970 (574 bytes)
// likely: the result (heuristic)
void *sub_1413c1970(struct s_1413c1970_0 *a1)
{
    void *v1, *v4;
    struct class_14200d2e0 *v2;
    struct class_14200d2e0 *v3, *v7;
    struct class_142010358 *v5;
    struct s_1413c1970_32 *v6;
    struct s_14135f680_0 *v8;
    struct s_14135f700_0 *v9;
    struct s_14135f680_0 *v10;
    struct s_14135f700_0 *v11;
    struct s_14135f680_0 *v12;
    struct s_14135f700_0 *v13;
    struct s_14135f680_0 *v14;
    struct s_14135f700_0 *v15;
    struct s_14135f680_0 *v16;
    struct s_14135f700_0 *v17;
    struct s_14135f680_0 *v18;
    struct s_14135f700_0 *v19;
    struct s_14135f680_0 *v20;
    struct s_14135f700_0 *v21;
    struct s_14135f680_0 *v22;
    struct s_14135f700_0 *v23;
    struct s_14135f680_0 *v24;
    struct s_14135f700_0 *v25;
    struct s_14135f680_0 *v26;
    struct s_14135f700_0 *v27;
    struct s_14135f680_0 *v28;
    struct s_14135f700_0 *v29;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14200d2e0 *)VCALL(v1, 10)(v1, 80, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14200d2e0 *)class_14200d2e0__ctor_2(v2, a1->f0x10_64);
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = (struct class_142010358 *)VCALL(v4, 10)(v4, 152, 0) /* likely */;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1413c1970_32 *)class_142010358__ctor_2(v5);
        if (v6 != NULL) {
            if (v3 != NULL) {
                sub_14135f680(v3);
            }
            v7 = (struct class_14200d2e0 *)v6->f0x10_64;
            if (v7 != NULL) {
                sub_14135f700(v7);
            }
            v6->f0x10_64 = (uint64_t)v3;
            v8 = (struct s_14135f680_0 *)a1->f0x68_64;
            if (v8 != NULL) {
                sub_14135f680(v8);
            }
            v9 = (struct s_14135f700_0 *)v6->f0x68_64;
            if (v9 != NULL) {
                sub_14135f700(v9);
            }
            v6->f0x68_64 = a1->f0x68_64;
            v10 = (struct s_14135f680_0 *)a1->f0x18_64;
            if (v10 != NULL) {
                sub_14135f680(v10);
            }
            v11 = (struct s_14135f700_0 *)v6->f0x18_64;
            if (v11 != NULL) {
                sub_14135f700(v11);
            }
            v6->f0x18_64 = a1->f0x18_64;
            v12 = (struct s_14135f680_0 *)a1->f0x28_64;
            if (v12 != NULL) {
                sub_14135f680(v12);
            }
            v13 = (struct s_14135f700_0 *)v6->f0x28_64;
            if (v13 != NULL) {
                sub_14135f700(v13);
            }
            v6->f0x28_64 = a1->f0x28_64;
            v14 = (struct s_14135f680_0 *)a1->f0x30_64;
            if (v14 != NULL) {
                sub_14135f680(v14);
            }
            v15 = (struct s_14135f700_0 *)v6->f0x30_64;
            if (v15 != NULL) {
                sub_14135f700(v15);
            }
            v6->f0x30_64 = a1->f0x30_64;
            v16 = (struct s_14135f680_0 *)a1->f0x20_64;
            if (v16 != NULL) {
                sub_14135f680(v16);
            }
            v17 = (struct s_14135f700_0 *)v6->f0x20_64;
            if (v17 != NULL) {
                sub_14135f700(v17);
            }
            v6->f0x20_64 = a1->f0x20_64;
            v18 = (struct s_14135f680_0 *)a1->f0x60_64;
            if (v18 != NULL) {
                sub_14135f680(v18);
            }
            v19 = (struct s_14135f700_0 *)v6->f0x60_64;
            if (v19 != NULL) {
                sub_14135f700(v19);
            }
            v6->f0x60_64 = a1->f0x60_64;
            v20 = (struct s_14135f680_0 *)a1->f0x38_64;
            if (v20 != NULL) {
                sub_14135f680(v20);
            }
            v21 = (struct s_14135f700_0 *)v6->f0x38_64;
            if (v21 != NULL) {
                sub_14135f700(v21);
            }
            v6->f0x38_64 = a1->f0x38_64;
            v22 = (struct s_14135f680_0 *)a1->f0x40_64;
            if (v22 != NULL) {
                sub_14135f680(v22);
            }
            v23 = (struct s_14135f700_0 *)v6->f0x40_64;
            if (v23 != NULL) {
                sub_14135f700(v23);
            }
            v6->f0x40_64 = a1->f0x40_64;
            v24 = (struct s_14135f680_0 *)a1->f0x50_64;
            if (v24 != NULL) {
                sub_14135f680(v24);
            }
            v25 = (struct s_14135f700_0 *)v6->f0x50_64;
            if (v25 != NULL) {
                sub_14135f700(v25);
            }
            v6->f0x50_64 = a1->f0x50_64;
            v26 = (struct s_14135f680_0 *)a1->f0x58_64;
            if (v26 != NULL) {
                sub_14135f680(v26);
            }
            v27 = (struct s_14135f700_0 *)v6->f0x58_64;
            if (v27 != NULL) {
                sub_14135f700(v27);
            }
            v6->f0x58_64 = a1->f0x58_64;
            v28 = (struct s_14135f680_0 *)a1->f0x48_64;
            if (v28 != NULL) {
                sub_14135f680(v28);
            }
            v29 = (struct s_14135f700_0 *)v6->f0x48_64;
            if (v29 != NULL) {
                sub_14135f700(v29);
            }
            v6->f0x48_64 = a1->f0x48_64;
        }
    }
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    return (void *)v6;
}
