/* sub_140e9b060 @ 0x140e9b060
 * 425 bytes, 11 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9b0aa (indirect)
 *   0x140e9b0dd (indirect)
 *   0x140e9b108 (indirect)
 *   0x140e9b13e sub_1406306e0
 *   0x140e9b15f sub_140396550
 *   0x140e9b174 sub_1403197c0
 *   0x140e9b190 (indirect)
 *   0x140e9b1c4 sub_140f3a660
 *   0x140e9b1ee sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e80fa8 u"RHI is not initialized."
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f69b0 g_1424f69b0 read 4
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: i64@rax sub_140e9b060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f3a660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e9b060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9b060_1) == 48, "");

struct s_140f3a660_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_140e9b060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9b060_32) == 24, "");

// 0x140e9b060 sub_140e9b060 (425 bytes)
// likely: the result (heuristic)
uint64_t sub_140e9b060(struct s_140f3a660_0 *a1, struct s_140e9b060_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v10;
    struct class_141c4b790 *v8;
    struct s_140e9b060_32 *v9;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    if (*(uint64_u *)&g_1424fb470 != 0) {
        sub_1406306e0(__noarg, &g_1423e7980, 1.0f, 0, 0x41f00000);
    }
    if (*(uint32_u *)&g_1424f69b0 != 0) {
        shadow_2 = 0;
        sub_1403197c0(0);
        v8 = *(ptr_u *)&g_1424fb470;
        v8->vt->vf2_Bytes(v8, 1, 100.0f) /* likely */;
        local_28 = 0;
        local_20 = 0;
        shadow_2 = (uint64_t)&local_38;
        local_38 = 0;
        local_30 = 0;
        v9 = (struct s_140e9b060_32 *)sub_140f3a660(a1, &local_38, &local_48, v7);
        if (v9 != NULL) {
            v9->f0x10_64 = v9->f0x10_64 | 0x8000000000000;
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 760, u"RHI is not initialized.") /* likely */;
        v9 = NULL;
    }
    *(ptr_u *)a3 = v9;
    local_40 = 0;
    v10 = local_48;
    if (v10 != 0) {
        v9 = (struct s_140e9b060_32 *)sub_140324820(v10) /* likely */;
    }
    return (uint64_t)v9;
}
