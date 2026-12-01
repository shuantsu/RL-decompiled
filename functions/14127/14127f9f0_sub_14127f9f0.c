/* sub_14127f9f0 @ 0x14127f9f0
 * source (likely, from 3 reporter calls): crypto\bn\bn_mod.c:60-94
 * contains code of (likely; no name: none is this function's alone): bn_mod_add_fixed_top (crypto\bn\bn_mod.c)
 * 540 bytes, 17 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127f9ff __chkstk
 *   0x14127fa35 sub_141215150
 *   0x14127fa5a sub_1411e16d0
 *   0x14127fa67 sub_1411f1920
 *   0x14127fa7d sub_1411f1a40
 *   0x14127fa8d sub_1411f1b40
 *   0x14127fb66 sub_14129ffe0
 *   0x14127fbe1 sub_1411e1720
 *   0x14127fbf6 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f9d6e8 "crypto\\bn\\bn_mod.c"
 *   0x141f9d700 "bn_mod_add_fixed_top"
 * interface:
 *   signature: i32@rax sub_14127f9f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14127f9f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127f9f0_3) == 12, "");

struct s_14127f9f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127f9f0_1) == 16, "");

struct s_14127f9f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127f9f0_2) == 16, "");

struct s_14127f9f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127f9f0_0) == 20, "");

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x14127f9f0 sub_14127f9f0 (540 bytes)
// likely: the result (heuristic)
int32_t sub_14127f9f0(struct s_14127f9f0_0 *a1, struct s_14127f9f0_1 *a2, struct s_14127f9f0_2 *a3, struct s_14127f9f0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    bool v5;
    void *v12;
    uint64_t local_d8;
    uint8_t local_c8[128];

    __chkstk();
    v1 = a4->f0x8_32;
    local_d8 = (uint64_t)a4;
    if (sub_141215150(a1, v1) == 0) {
        return 0;
    }
    if (v1 < 17) {
        v2 = (uint64_t)local_c8;
    } else {
        v2 = sub_1411e16d0((int64_t)(int32_t)v1 << 3);
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_mod.c", (uint32_t)(v2 + 62), "bn_mod_add_fixed_top");
            sub_1411f1b40((uint32_t)(v2 + 3), 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    v3 = a2->f0x0_64;
    v4 = a3->f0x0_64;
    v5 = v1 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v6 = 0;
        do {
            v10 = (-((v7 - (int32_t)a2->f0x8_32) >> 63) & *(uint64_u *)((v3 != 0 ? v3 : v2) + (v9 << 3))) + v6;
            v11 = (-((v7 - (int32_t)a3->f0x8_32) >> 63) & *(uint64_u *)((v4 != 0 ? v4 : v2) + (v8 << 3))) + v10;
            *(uint64_u *)(v2 + (v7 << 3)) = v11;
            v6 = (v10 < v6) + (uint64_t)(v11 < v10);
            v7 = v7 + 1;
            v8 = v8 + ((v7 - (int32_t)a3->f0xc_32) >> 63);
            v9 = v9 + ((v7 - (int32_t)a2->f0xc_32) >> 63);
        } while (v7 < (uint64_t)(int32_t)v1);
    }
    v12 = (void *)a1->f0x0_64;
    v13 = v6 - sub_14129ffe0(v12, v2, *(uint64_u *)local_d8, v1);
    if (!v5) {
        v14 = (uint64_t)v12 - v2;
        v15 = v2;
        v16 = (int32_t)v1;
        do {
            v17 = v15 + 8;
            *(uint64_u *)(v14 + v17 - 8) = (~v13 & *(uint64_u *)(v14 + v15)) | (v13 & *(uint64_u *)v15);
            *(uint64_u *)v15 = 0;
            v15 = v17;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    a1->f0x8_32 = v1;
    a1->f0x10_32 = 0;
    if (v2 != (uint64_t)local_c8) {
        sub_1411e1720();
    }
    return 1;
}
