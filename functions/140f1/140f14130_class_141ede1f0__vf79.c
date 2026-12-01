/* class_141ede1f0::vf79 @ 0x140f14130
 * name: class_141ede1f0::vf79 (vtable); C name class_141ede1f0__vf79
 * 242 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f14142 class_141eddf40::vf79
 *   0x140f14188 sub_140324c10
 *   0x140f141c2 sub_1402d7bd0
 *   0x140f141e9 sub_140324c10
 * tail calls:
 *   memset
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ede1f0 (slot 79, overrides class_141eddf40::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ede1f0 vtable_141ede1f0 [code]
 * interface:
 *   signature: void class_141ede1f0__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ede1f0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xb4_32 */

struct s_140f14130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14130_32) == 488, "");

struct s_140f14130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14130_33) == 488, "");

// 0x140f14130 class_141ede1f0__vf79 (242 bytes)
// likely: that there is no result (heuristic)
void class_141ede1f0__vf79(struct class_141ede1f0 *this)
{
    int32_t v1, v3, v4, v5, v6;
    uint64_t v2, v7, v8;

    class_141eddf40__vf79((struct class_141eddf40 *)this);
    v1 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 484);
    this->f0xb0_32 = 0;
    if (this->f0xb4_32 != (uint32_t)v1) {
        this->f0xb4_32 = v1;
        v2 = this->f0xa8_64;
        if (v2 != 0 || v1 >= 1) {
            this->f0xa8_64 = sub_140324c10(v2, (uint32_t)(v1 * 384), 8) /* likely */;
        }
    }
    v3 = this->f0xb0_32;
    v4 = this->f0xb4_32;
    v5 = *(uint32_u *)(*(uint64_u *)&g_142515720 + 484);
    v6 = v3 + v5;
    this->f0xb0_32 = v6;
    if (v6 > v4) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v4, 384);
        this->f0xb4_32 = v7;
        v8 = this->f0xa8_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            this->f0xa8_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 7, 8) /* likely */;
        }
    }
    memset((int64_t)v3 * 384 + this->f0xa8_64, 0, (int64_t)v5 * 384) /* likely */; return;
}
