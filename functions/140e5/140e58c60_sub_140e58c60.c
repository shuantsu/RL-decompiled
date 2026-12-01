/* sub_140e58c60 @ 0x140e58c60
 * 785 bytes, 24 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e58c90 (indirect)
 *   0x140e58ccb sub_140346750
 *   0x140e58d03 sub_140398300
 *   0x140e58d2a sub_140324c10
 *   0x140e58d4d memcpy (import)
 *   0x140e58d60 sub_140346750
 *   0x140e58d75 sub_140324820
 *   0x140e58d8e sub_140324820
 *   0x140e58db1 sub_140398300
 *   0x140e58dd8 sub_140324c10
 *   0x140e58dfb memcpy (import)
 *   0x140e58e0e sub_140346750
 *   0x140e58e23 sub_140324820
 *   0x140e58e3c sub_140324820
 *   0x140e58e47 sub_1403002c0
 *   0x140e58e62 sub_140306300
 *   0x140e58e6d sub_1404a7e50
 *   0x140e58e8a sub_1404c15c0
 *   0x140e58e98 sub_1404bec80
 *   0x140e58ea5 sub_1403e1dc0
 *   0x140e58eba sub_140324820
 *   0x140e58ec4 sub_140414bb0
 *   0x140e58ed2 sub_1417096b8
 *   0x140e58edc sub_140414bb0
 *   0x140e58eea sub_1417096b8
 *   0x140e58efd sub_140324820
 *   0x140e58f09 sub_140e5e620
 *   0x140e58f3b sub_1403a9c70
 *   0x140e58f4e (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5b848 u"%s v%d"
 *   0x141e5b880 u"PsyService"
 *   0x141e5b898 u"%d"
 *   0x141e5b8a0 u"PsyServiceRetry"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62ab8 g_141b62ab8 stored
 *   0x142512dd0 g_142512dd0 read 8
 * class: class_141e74548 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140e58c60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e58c60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e58c60_33 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58c60_1) == 20, "");

struct class_141e74548; /* likely: a class, its layout is in types.h */

struct s_140e58c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58c60_32) == 104, "");

struct s_140e58c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404c15c0_1 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint64_t f0x80_64; /* struct s_140346630_1 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e58c60_33) == 140, "");

struct s_140346630_1; /* likely: accessed elsewhere (types.h) */

struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404bec80_1; /* likely: accessed elsewhere (types.h) */

// 0x140e58c60 sub_140e58c60 (785 bytes)
// likely: that there is no result (heuristic)
void sub_140e58c60(struct class_141e74548 *this, struct s_140e58c60_1 *a2)
{
    struct s_140e58c60_32 *v1;
    struct s_140e58c60_33 *v2, *v6, *v18;
    struct s_140346630_1 *v3;
    uint64_t v4, v7, v8, v10, v11, v14, v16, v17, v19, v20, v21;
    void *v5, *v13;
    int32_t v9, v12, v15;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_88;
    uint64_t local_50;

    v1 = (struct s_140e58c60_32 *)this->vt->vf80(this) /* likely */;
    v2 = (struct s_140e58c60_33 *)a2->f0x0_64;
    v3 = (struct s_140346630_1 *)v2->f0x80_64;
    v4 = ((int64_t)(int32_t)v2->f0x88_32 << 5) + (uint64_t)v3;
    while ((uint64_t)v3 != v4) {
        sub_140346750(v1->f0x60_64, v3, (void *)v3 + 16);
        v3 = (void *)v3 + 32;
    }
    v5 = (void *)v1->f0x60_64;
    v6 = (struct s_140e58c60_33 *)a2->f0x0_64;
    if (v6->f0x68_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x60_64;
    }
    sub_140398300(&local_f8, u"%s v%d", v7, v6->f0x70_32) /* likely */;
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 11;
    *(uint32_u *)&local_e8[12] = 11;
    v8 = sub_140324c10(0, 22, 8) /* likely */;
    *(uint64_u *)local_e8 = v8;
    v9 = *(uint32_u *)&local_e8[8];
    if (v9 != 0) {
        memcpy(v8, u"PsyService", (int64_t)v9 << 1) /* likely */;
    }
    sub_140346750(v5, local_e8, &local_f8);
    *(uint64_u *)&local_e8[8] = 0;
    v10 = *(uint64_u *)local_e8;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        *(uint64_u *)local_e8 = 0;
    }
    local_f0 = 0;
    v11 = local_f8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    v12 = a2->f0x10_32;
    if (v12 >= 1) {
        v13 = (void *)v1->f0x60_64;
        sub_140398300(&local_f8, u"%d", (uint32_t)v12) /* likely */;
        *(uint64_u *)local_e8 = 0;
        *(uint32_u *)&local_e8[8] = 16;
        *(uint32_u *)&local_e8[12] = 16;
        v14 = sub_140324c10(0, 32, 8) /* likely */;
        *(uint64_u *)local_e8 = v14;
        v15 = *(uint32_u *)&local_e8[8];
        if (v15 != 0) {
            memcpy(v14, u"PsyServiceRetry", (int64_t)v15 << 1) /* likely */;
        }
        sub_140346750(v13, local_e8, &local_f8);
        *(uint64_u *)&local_e8[8] = 0;
        v16 = *(uint64_u *)local_e8;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
            *(uint64_u *)local_e8 = 0;
        }
        local_f0 = 0;
        v17 = local_f8;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
        }
    }
    sub_1403002c0(&local_e8[8]);
    *(ptr_u *)local_e8 = (void *)&g_141b62ab8;
    sub_140306300(&local_e8[8], 0x6002);
    sub_1404a7e50(&local_b8, 1);
    local_b8 = (uint64_t)local_e8;
    v18 = (struct s_140e58c60_33 *)a2->f0x0_64;
    sub_1404c15c0(&local_b8, v18->f0x50_64, v18) /* likely */;
    sub_1403e1dc0(sub_1404bec80(&local_b8, &local_f8), (void *)v1 + 104);
    local_f0 = 0;
    v19 = local_f8;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    sub_140324820(local_50) /* likely */;
    sub_14038f780();
    sub_140324820(local_88) /* likely */;
    sub_14038f780();
    local_a8 = 0;
    v20 = local_b0;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    sub_140e5e620(this, v1);
    *(uint128_u *)local_e8 = *(uint128_u *)a2;
    local_d8 = *(uint128_u *)&a2->f0x10_32;
    local_c8 = (uint64_t)v1;
    v21 = (uint64_t)this->vt->vf67;
    ((fn_t)v21)(this, sub_1403a9c70(this, *(uint64_u *)&g_142512dd0, 0), local_e8, 0) /* likely */;
    return;
}
