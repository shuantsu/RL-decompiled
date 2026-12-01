/* class_141c135f8::vf96 @ 0x140816f40
 * name: class_141c135f8::vf96 (vtable); C name class_141c135f8__vf96
 * 278 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140816f49 class_141b7eaa0::vf96
 *   0x140816f60 sub_14094d1d0
 *   0x140816f7f sub_1403963c0
 *   0x140816f8d sub_14094d1d0
 *   0x140816fad sub_14094d270
 *   0x140816fc7 sub_1405b0510
 *   0x140816fd8 sub_14072c520
 *   0x140816ffd sub_1402d7bd0
 *   0x140817025 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca2f28 u"Spawned Clear paths rebuilt"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c135f8 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 96 of 0x141c16648 vtable_141c16648 [code]
 *   slot 96 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 96 of 0x141c17450 vtable_141c17450 [code]
 *   slot 96 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 96 of 0x141c18250 vtable_141c18250 [code]
 *   slot 96 of 0x141c18950 vtable_141c18950 [code]
 *   slot 96 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 96 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 96 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: i64@rax class_141c135f8__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0x268_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140816f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816f40_32) == 1004, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140816f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816f40_33) == 1004, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140816f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64; /* pointer */
    uint32_t f0x3f0_32;
    uint32_t f0x3f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140816f40_34) == 1016, "");

// 0x140816f40 class_141c135f8__vf96 (278 bytes)
// likely: the result (heuristic)
uint64_t class_141c135f8__vf96(struct class_141c135f8 *this)
{
    uint64_t v1, v7, v8;
    void *v2;
    struct s_140816f40_34 *v3;
    int32_t v4, v5, v6;

    class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    if ((this->f0xf8_8 & 9) != 0) {
        if ((*(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000) & 0x8000) != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Spawned Clear paths rebuilt") /* likely */;
        }
        v1 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
        *(uint32_u *)v1 = *(uint32_u *)v1 & 0xffff7fff;
        this->f0x268_32 = this->f0x268_32 | 0x2000;
    }
    v2 = (void *)sub_14094d270(*(uint64_u *)&g_1424ffc98);
    if ((uint32_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140816f40_34 *)sub_1405b0510(this);
    sub_14072c520(v3, this, 0) /* likely */;
    v4 = v3->f0x3f0_32;
    v5 = v3->f0x3f4_32;
    v6 = v4 + 1;
    v3->f0x3f0_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        v3->f0x3f4_32 = v7;
        v8 = v3->f0x3e8_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v3->f0x3e8_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    v2 = (void *)v3->f0x3e8_64;
    *(ptr_u *)(v2 + ((int64_t)v4 << 3)) = this;
    this->f0x268_32 = this->f0x268_32 | 0x2000000;
    return (uint64_t)v2;
}
