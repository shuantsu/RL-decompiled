/* sub_14153c120 @ 0x14153c120
 * 406 bytes, 9 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153c150 (indirect)
 *   0x14153c160 class_142023968::class_142023968
 *   0x14153c184 (indirect)
 *   0x14153c197 sub_1414fd840
 *   0x14153c1aa class_142023870::class_142023870
 *   0x14153c1f6 sub_141508580
 *   0x14153c224 sub_14152c640
 *   0x14153c234 sub_1414fee50
 *   0x14153c24c sub_1414d6750
 *   0x14153c275 (indirect)
 *   0x14153c27d sub_1414d8660
 *   0x14153c299 sub_14151f780
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142023580 g_142023580 arg
 *   0x142023870 g_142023870 stored
 *   0x1420238b8 g_1420238b8 stored
 *   0x142023960 g_142023960 stored
 * interface:
 *   signature: i64@rax sub_14153c120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14153c120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_14153c120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c120_1) == 72, "");

struct s_14153c120_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4118 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c120_0) == 17, "");

struct class_142023968; /* likely: a class, its layout is in types.h */

struct class_142023870; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_14153c120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14153c120_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c120_32) == 40, "");

struct s_14153c120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c120_33) == 88, "");

struct s_1414d6750_0; /* likely: accessed elsewhere (types.h) */

// 0x14153c120 sub_14153c120 (406 bytes)
// likely: the result (heuristic)
struct s_14153c120_0 *sub_14153c120(struct s_14153c120_0 *a1, struct s_14153c120_1 *a2)
{
    void *v1, *v3;
    struct class_142023968 *v2;
    struct class_142023870 *v4;
    uint64_t v5;
    struct s_14153c120_33 *v6;
    struct s_1414d6750_0 *v7;
    uint32_t v8;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t local_38[32];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_48 = (uint64_t)a2;
    v1 = (void *)a2->f0x30_64;
    local_40 = 8;
    v2 = (struct class_142023968 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 != NULL) {
        v2 = (struct class_142023968 *)class_142023968__ctor(v2, &local_48);
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = 0;
    v3 = (void *)a2->f0x30_64;
    v4 = (struct class_142023870 *)VCALL(v3, 10)(v3, 168, 0) /* likely */;
    if (v4 != NULL) {
        class_142023870__ctor(v4, &local_48, sub_1414fd840(a2, 1), a1);
        *(uint8_t *)shadow_0 = 1;
        v4->vt = (void *)&g_142023870;
        v4->class_14201a6b0_base.vt = (void *)&g_1420238b8;
        v4->class_14201b088_base.vt = (void *)&g_142023960;
        sub_141508580(__noarg, v4, &local_48, &g_142023580, shadow_0);
        v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v4;
    sub_14152c640(a2, 22, shadow_0);
    *(uint8_t *)shadow_0 = 0;
    v5 = sub_1414fee50(a2);
    v6 = *(ptr_u *)(a2->f0x40_64 + 32);
    v7 = (struct s_1414d6750_0 *)sub_1414d6750(local_38, a1);
    ((fn_t)v6->f0x50_64)(a2->f0x40_64 + 32, &local_48, v5 + 176, v7, shadow_0) /* likely */;
    sub_1414d8660(local_38);
    if (v4 != NULL) {
        v8 = v4->f0x18_32;
        if ((v8 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v8 - 1;
            sub_14151f780(v4);
        }
    }
    return a1;
}
