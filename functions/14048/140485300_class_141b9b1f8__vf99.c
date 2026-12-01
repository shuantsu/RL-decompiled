/* class_141b9b1f8::vf99 @ 0x140485300
 * name: class_141b9b1f8::vf99 (vtable); C name class_141b9b1f8__vf99
 * 466 bytes, 23 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048537a _wcsicmp (import)
 *   0x1404853b6 sub_1402d7bd0
 *   0x1404853dc sub_140324c10
 *   0x140485417 sub_1402d3fe0
 *   0x140485475 sub_140396550
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b965c0 u"### Adding Team [%s] to TeamList @ index %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141b9b1f8 (slot 99, introduced)
 * vtable slots:
 *   slot 99 of 0x141b9b1f8 vtable_141b9b1f8 [code]
 * interface:
 *   signature: i32@rax class_141b9b1f8__vf99(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b9b1f8::vf94 at 0x1404815fe, through class_141b9b1f8::vf99
 * virtual caller (likely): class_141b9b1f8::vf89 at 0x1404825a8, through class_141b9b1f8::vf99
 * virtual caller (likely): class_141b9b1f8::vf88 at 0x140482b38, through class_141b9b1f8::vf99
 * virtual caller (likely): class_141b9b1f8::vf90 at 0x1404830ef, through class_141b9b1f8::vf99
 */
struct s_140485300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[4];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140485300_1) == 648, "");

struct class_141b9b1f8; /* likely: a class, its layout is in types.h; fields used here: f0x190_64, f0x198_32, f0x19c_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140485300 class_141b9b1f8__vf99 (466 bytes)
// likely: the result (heuristic)
int32_t class_141b9b1f8__vf99(struct class_141b9b1f8 *this, struct s_140485300_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v14, v15, v16, v17;
    uint32_t v2;
    int32_t v6, v8, v9, v10, v11, v12, v13;

    if (a2 == NULL) {
        return 0xffffffff;
    }
    if ((int32_t)this->f0x198_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = this->f0x190_64 + v1;
            if (*(uint32_u *)v3 != a2->f0x280_32) goto continue_b11;
            if (a2->f0x270_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a2->f0x268_64;
            }
            if (*(uint32_u *)(v3 + 16) == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = *(uint64_u *)(v3 + 8);
            }
            if ((uint32_t)_wcsicmp(v5, v4) /* likely */ != 0) goto continue_b11;
            v6 = a2->f0x278_32;
            v7 = ((int64_t)(int32_t)v2 << 5) + this->f0x190_64 + 28;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v6 >= v8 ? v6 : v8;
            if (v2 == -1) break;
            return v2;
        continue_b11:
            v9 = v2 + 1;
            v1 = v1 + 32;
            v2 = v9;
        } while ((int32_t)v2 < (int32_t)this->f0x198_32);
    }
    v10 = this->f0x198_32;
    v11 = this->f0x19c_32;
    v12 = v10 + 1;
    this->f0x198_32 = v12;
    if (v12 > v11) {
        v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 32);
        this->f0x19c_32 = v13;
        v14 = this->f0x190_64;
        if (v14 != 0 || v13 >= 1) {
            this->f0x190_64 = sub_140324c10(v14, (uint32_t)(v13 << 5), 8) /* likely */;
        }
    }
    v15 = (int64_t)v10 << 5;
    v16 = v15 + this->f0x190_64;
    *(uint128_u *)v16 = 0;
    *(uint128_u *)(v16 + 16) = 0;
    sub_1402d3fe0(this->f0x190_64 + 8 + v15, (void *)a2 + 616);
    *(uint32_u *)(v15 + this->f0x190_64) = v10;
    *(uint32_u *)(this->f0x190_64 + v15 + 24) = a2->f0x284_32;
    *(uint32_u *)(this->f0x190_64 + v15 + 28) = a2->f0x278_32;
    if (a2->f0x270_32 == 0) {
        v17 = (uint64_t)&g_141a682c0;
    } else {
        v17 = a2->f0x268_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 200, u"### Adding Team [%s] to TeamList @ index %i", v17, v10) /* likely */;
    return v10;
}
