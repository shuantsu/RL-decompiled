/* class_141a8c8f8::class_141a8c8f8 (2) @ 0x1402e2680
 * name: class_141a8c8f8::class_141a8c8f8 (2) (vtable); C name class_141a8c8f8__ctor_2
 * 319 bytes, 17 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e26e2 sub_1402d86e0
 *   0x1402e273a sub_1402ff5f0
 *   0x1402e274e sub_1402d86e0
 *   0x1402e2778 sub_1402e9ac0
 *   0x1402e2797 sub_140396550
 *   0x1402e27a3 sub_1402eb6f0
 * tail calls:
 *   sub_1402e2350
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a692c0 u"Tried to flush the config cache and read it back in, but Fil..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8c8f8 g_141a8c8f8 stored
 *   0x1423b8e70 g_1423b8e70 read 8
 * constructor candidate of class_141a8c8f8 [likely: installs]
 * interface:
 *   signature: void class_141a8c8f8__ctor_2(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c8f8; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x58_32 */

struct s_1402e2680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2680_32) == 28, "");

struct s_1402e2680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2680_33) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1402e2680 class_141a8c8f8__ctor_2 (319 bytes)
// likely: that there is no result (heuristic)
void class_141a8c8f8__ctor_2(struct class_141a8c8f8 *this)
{
    void *v1, *v4, *v6;
    int32_t v2;
    uint64_t v3, v5;
    struct s_1402e2680_33 *v7;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    this->vt = (void *)&g_141a8c8f8;
    v1 = (void *)this + 8;
    if (this->f0x58_32 == 0) {
        local_48 = (uint64_t)v1;
        local_40 = 0;
        local_3c = 1;
        local_38 = (uint64_t)this + 24;
        local_30 = 0xffffffff;
        local_2c = 0;
        local_28 = 0;
        if (this->f0x30_32 == 0) {
            v2 = 0;
        } else {
            sub_1402d86e0(&local_40);
            v2 = local_2c;
        }
        local_20 = (uint64_t)v1;
        local_18 = (uint64_t)v1;
        *(uint64_u *)local_10 = 0;
        for (;;) {
            if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
            v3 = (int64_t)v2 * 120;
            v4 = *(ptr_u *)local_48;
            v5 = v3 + (uint64_t)v4;
            if (*(uint32_u *)(v5 + 8) == 0) {
                v6 = (void *)&g_141a682c0;
            } else {
                v6 = *(ptr_u *)v5;
            }
            sub_1402ff5f0(v4 + 16 + v3, v6);
            local_30 = local_30 & ~local_3c;
            sub_1402d86e0(&local_40);
            v2 = local_2c;
        }
        if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
            v7 = (struct s_1402e2680_33 *)local_18;
            sub_1402e9ac0(v7, v7->f0x8_32 - v7->f0x34_32, 1);
        }
    }
    if (this->f0x58_32 == 0) {
        sub_1402eb6f0(v1, 0);
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Tried to flush the config cache and read it back in, but File Operations are disabled!!") /* likely */;
    }
    sub_1402e2350(v1); return;
}
