/* sub_140f728a0 @ 0x140f728a0
 * 376 bytes, 7 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f728c3 sub_140f52c10
 *   0x140f728cd sub_1403378d0
 *   0x140f728d5 sub_140f002b0
 *   0x140f7290a sub_1403a9c70
 *   0x140f7291d (indirect)
 *   0x140f72952 sub_140e9c8d0
 *   0x140f72969 sub_140e9c8d0
 *   0x140f72973 sub_140eec7f0
 *   0x140f72990 sub_140e9caf0
 *   0x140f729a3 sub_140e9c8d0
 *   0x140f729ad sub_140eec7f0
 *   0x140f729cb sub_1402d7bd0
 *   0x140f729ed sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516d18 g_142516d18 read 8
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f728a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f728a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[25];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f728a0_2) == 112, "");

struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f728a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f728a0_32) == 8, "");

// 0x140f728a0 sub_140f728a0 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140f728a0(struct class_141ef04f0 *this, int32_t a2, struct s_140f728a0_2 *a3)
{
    struct s_140f728a0_32 *v1;
    uint64_t v2, v3, v5, v7, v9, v11, v15, v16;
    void *v4;
    uint32_t v6;
    uint16_t v8, v10;
    int32_t v12, v13, v14;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    sub_1403378d0(sub_140f52c10(), 0);
    v1 = (struct s_140f728a0_32 *)sub_140f002b0();
    v2 = this->f0x20_64;
    v3 = *(uint64_u *)&g_142516d18;
    local_c = 0;
    v4 = (void *)v1->f0x0_64;
    local_18 = v2;
    local_10 = a2;
    v5 = *(uint64_u *)(v4 + 536);
    ((fn_t)v5)(v1, sub_1403a9c70(v1, v3, 0), &local_18, 0) /* likely */;
    v6 = local_c;
    v7 = (uint64_t)this + ((int64_t)a2 << 2) + 152;
    if (v6 == *(uint32_u *)v7) {
        return;
    }
    *(uint32_u *)v7 = v6;
    a3->f0x46_8 = 1;
    v8 = a3->f0x28_32 - a3->f0x30_32 + a3->f0x20_32;
    sub_140e9c8d0(a3, 6, (uint8_t)v6, 0);
    sub_140e9c8d0(a3, 4, a2 != 0, 0);
    v9 = sub_140eec7f0(a3, v8);
    a3->f0x46_8 = 1;
    v10 = a3->f0x28_32 - a3->f0x30_32 + a3->f0x20_32;
    sub_140e9caf0(a3, 6, (uint32_t)v9);
    sub_140e9c8d0(a3, 4, 13, 0);
    v11 = sub_140eec7f0(a3, v10);
    v12 = a3->f0x68_32;
    v13 = a3->f0x6c_32;
    v14 = v12 + 1;
    a3->f0x68_32 = v14;
    if (v14 > v13) {
        v15 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 4);
        a3->f0x6c_32 = v15;
        v16 = a3->f0x60_64;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            a3->f0x60_64 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a3->f0x60_64 + ((int64_t)v12 << 2)) = v11;
    return;
}
