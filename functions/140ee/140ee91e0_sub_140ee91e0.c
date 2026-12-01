/* sub_140ee91e0 @ 0x140ee91e0
 * 365 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee9226 sub_140324c10
 *   0x140ee9245 memcpy (import)
 *   0x140ee9255 sub_140393f30
 *   0x140ee927d (indirect)
 *   0x140ee928f sub_140324820
 *   0x140ee92a8 sub_140324820
 *   0x140ee92d4 (indirect)
 *   0x140ee92f2 (indirect)
 *   0x140ee931e (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x142515728 g_142515728 read 8
 * interface:
 *   signature: void sub_140ee91e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee91e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140ee91e0_34 * */
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee91e0_0) == 60, "");

struct s_140ee91e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee91e0_32) == 96, "");

struct s_140ee91e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee91e0_33) == 12, "");

struct s_140ee91e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee91e0_34) == 64, "");

struct s_140ee91e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee91e0_35) == 144, "");

struct s_140ee91e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee91e0_36) == 144, "");

// 0x140ee91e0 sub_140ee91e0 (365 bytes)
// likely: that there is no result (heuristic)
void sub_140ee91e0(struct s_140ee91e0_0 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v11;
    int32_t v2, v3;
    struct s_140ee91e0_33 *v5;
    void *v9, *v10;
    struct s_140ee91e0_34 *v12, *v13;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 88);
    v2 = a1->f0x18_32;
    local_28 = 0;
    *(uint32_u *)local_20 = v2;
    *(uint32_u *)&local_20[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_28 = v4;
        v3 = *(uint32_u *)local_20;
    }
    if (v3 != 0) {
        memcpy(v4, a1->f0x10_64, (int64_t)v3 << 1) /* likely */;
    }
    v5 = (struct s_140ee91e0_33 *)sub_140393f30(&local_28, &local_18);
    if (v5->f0x8_32 == 0) {
        v6 = (uint64_t)&g_141a682c0;
    } else {
        v6 = v5->f0x0_64;
    }
    ((fn_t)v1)(*(uint64_u *)&g_1423b8e88, v6, 1) /* likely */;
    local_10 = 0;
    v7 = local_18;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v8 = local_28;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v9 = *(ptr_u *)&g_1423b8e88;
    v10 = *(ptr_u *)v9;
    if (a1->f0x18_32 == 0) {
        v11 = (uint64_t)&g_141a682c0;
    } else {
        v11 = a1->f0x10_64;
    }
    v12 = (struct s_140ee91e0_34 *)VTCALL(v10, 3)(v9, v11, 0, *(uint64_u *)&g_1422b1418, 0) /* likely */;
    a1->f0x28_64 = (uint64_t)v12;
    if (v12 == NULL) {
        a1->f0x20_64 = *(uint64_u *)(*(uint64_u *)&g_142515728 + 136);
    } else {
        VCALL(v12, 1)(v12, a1->f0x30_64, a1->f0x38_32) /* likely */;
        v13 = (struct s_140ee91e0_34 *)a1->f0x28_64;
        if (v13->f0x3c_32 != 0) {
            a1->f0x20_64 = *(uint64_u *)(*(uint64_u *)&g_142515728 + 136);
        }
        if (v13 != NULL) {
            VCALL(v13, 0)(v13, 1) /* likely */;
        }
        a1->f0x28_64 = 0;
    }
    return;
}
