/* sub_140d022c0 @ 0x140d022c0
 * 503 bytes, 18 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d022ff (indirect)
 *   0x140d02326 sub_14038e7a0
 *   0x140d02336 (indirect)
 *   0x140d0235d sub_14038f780
 *   0x140d02371 (indirect)
 *   0x140d0239b sub_140ce5560
 *   0x140d023b3 (indirect)
 *   0x140d023c1 (indirect)
 *   0x140d02431 (indirect)
 *   0x140d02449 (indirect)
 *   0x140d02452 (indirect)
 *   0x140d02461 (indirect)
 *   0x140d02476 (indirect)
 *   0x140d02483 (indirect)
 *   0x140d0249b __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: i32@rax sub_140d022c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140ce5560_1; /* likely: accessed elsewhere (types.h) */

struct s_140d022c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d022c0_1) == 12, "");

struct s_140d022c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d022c0_32) == 136, "");

struct s_140d022c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d022c0_33) == 80, "");

struct s_140ce5560_0; /* likely: accessed elsewhere (types.h) */

// 0x140d022c0 sub_140d022c0 (503 bytes)
// likely: the result (heuristic)
int32_t sub_140d022c0(void *a1, struct s_140d022c0_1 *a2, struct s_140ce5560_1 *a3)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9;
    uint64_t v2;
    struct s_140d022c0_33 *v4;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint64_t local_f8;
    uint32_t local_e8;
    uint64_t local_e4;
    uint64_t local_dc;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[128];
    uint64_t local_48;

    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return 0;
    }
    v1 = (void *)VCALL(a1, 1)(a1) /* likely */;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 216);
    if (a2->f0x8_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)a2->f0x0_64;
    }
    v4 = (struct s_140d022c0_33 *)((fn_t)v2)(v1, *(uint64_u *)(sub_14038e7a0(local_c8, v3) + 128)) /* likely */;
    v5 = (void *)local_48;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_48 != (uint64_t)local_c8) {
            sub_14038f780();
        }
    }
    if (v4 == NULL) {
        return 0;
    }
    if (((uint32_t)VCALL(v4, 2)(v4) /* likely */ & 0xff00) != 256) {
        return 0;
    }
    v6 = (void *)v4->f0x18_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (void *)sub_140ce5560(*(uint64_u *)&g_14250b8e8, a3);
    local_f8 = (uint64_t)v7;
    VCALL(v6, 5)(v6, &local_108) /* likely */;
    VCALL(v7, 5)(v7, &local_100) /* likely */;
    local_e8 = as_u32((float)(int64_t)(uint64_t)local_108 / (float)(int64_t)(uint64_t)local_100);
    local_e4 = 0;
    local_dc = 0;
    local_d4 = as_u32((float)(int64_t)(uint64_t)local_104 / (float)(int64_t)(uint64_t)local_fc);
    local_d0 = 0;
    VCALL(v7, 13)(v7, &local_e8, 0) /* likely */;
    v8 = (void *)v4->f0x18_64;
    if (v8 != NULL && (uint64_t)v8 != (uint64_t)v4 + 32) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    VCALL(v7, 1)(v7) /* likely */;
    v9 = (void *)v4->f0x48_64;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    v4->f0x48_64 = (uint64_t)v7;
    v4->f0x18_64 = (uint64_t)v4 + 32;
    VCALL(a1, 66)(a1) /* likely */;
    VCALL(v7, 2)(v7) /* likely */;
    return 1;
}
