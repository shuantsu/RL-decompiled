/* class_141c419d8::vf13 @ 0x140626650
 * name: class_141c419d8::vf13 (vtable); C name class_141c419d8__vf13
 * 274 bytes, 16 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626660 sub_1403b6a50
 *   0x140626681 sub_14060a150
 *   0x1406266d4 sub_140324c10
 *   0x1406266fb sub_1402dae00
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141c419d8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c419d8 vtable_141c419d8 [code]
 * interface:
 *   signature: i64@rax class_141c419d8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140626650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626650_1) == 28, "");

struct class_141c419d8; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32, f0xa4_32, f0xc0_32, f0xc4_32, f0xc8_64, f0xd8_64, f0xe0_32 */

struct s_14060a150_0; /* likely: accessed elsewhere (types.h) */

// 0x140626650 class_141c419d8__vf13 (274 bytes)
// likely: the result (heuristic)
uint64_t class_141c419d8__vf13(struct class_141c419d8 *this, struct s_140626650_1 *a2)
{
    struct s_14060a150_0 *v1;
    uint64_t v2, v6;
    int32_t v3, v4, v5, v7, v8;

    v1 = (struct s_14060a150_0 *)sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 < 613) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14060a150_0 *)sub_14060a150(a2, (void *)this + 152);
    if (a2->f0x18_32 == 0 || *(uint32_u *)&g_1423b8e00 != 0 || *(uint32_u *)&g_1423b8e18 != 0) {
        return (uint64_t)v1;
    }
    this->f0xa0_32 = 0;
    if (this->f0xa4_32 != 0) {
        this->f0xa4_32 = 0;
        v2 = this->f0x98_64;
        if (v2 != 0) {
            this->f0x98_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0xc8_64 = 0;
    this->f0xc0_32 = 0;
    if (this->f0xc4_32 != 0) {
        this->f0xc4_32 = 0;
        sub_1402dae00((void *)this + 168, 0);
    }
    v3 = this->f0xe0_32;
    if (v3 == 0) {
        v1 = (struct s_14060a150_0 *)(uint64_t)(uint32_t)v3;
    } else if (v3 < 1) {
        v1 = (struct s_14060a150_0 *)(uint64_t)(uint32_t)v3;
    } else {
        v4 = v3;
        v5 = 0;
        do {
            v6 = this->f0xd8_64;
            v7 = v5 + 1;
            *(uint32_u *)(((v6 == 0 ? (uint64_t)this + 208 : 0) | v6) + ((((int64_t)v4 - 1) & v5) << 2)) = 0xffffffff;
            v8 = this->f0xe0_32;
            v4 = v8;
            v5 = v7;
        } while (v5 < v4);
        v1 = (struct s_14060a150_0 *)(uint64_t)(uint32_t)v8;
    }
    return (uint64_t)v1;
}
