/* class_141c135f8::vf95 @ 0x140812b50
 * name: class_141c135f8::vf95 (vtable); C name class_141c135f8__vf95
 * 249 bytes, 16 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140812b94 sub_1405aa6b0
 *   0x140812bb0 sub_1405e1590
 *   0x140812be3 sub_14094d1d0
 *   0x140812c02 sub_1403963c0
 *   0x140812c10 sub_14094d1d0
 *   0x140812c2f (indirect)
 * tail calls:
 *   class_141b7eaa0::vf95
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca2ee0 u"PostEditMove Clear paths rebuilt"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1738 g_1423c1738 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c135f8 (slot 95, overrides class_141b7eaa0::vf95; also inherited by 9 classes) [likely]
 * vtable slots:
 *   slot 95 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 95 of 0x141c16648 vtable_141c16648 [code]
 *   slot 95 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 95 of 0x141c17450 vtable_141c17450 [code]
 *   slot 95 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 95 of 0x141c18250 vtable_141c18250 [code]
 *   slot 95 of 0x141c18950 vtable_141c18950 [code]
 *   slot 95 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 95 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 95 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x2b0_64, f0x2b8_32 */

struct s_140812b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812b50_32) == 312, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140812b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812b50_33) == 1004, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140812b50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140812b50_34) == 1004, "");

// 0x140812b50 class_141c135f8__vf95 (249 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__vf95(struct class_141c135f8 *this, uint32_t a2)
{
    uint64_t v1, v6;
    int32_t v2, v5;
    void *v3, *v7;
    struct s_140812b50_32 *v4;

    if ((int32_t)this->f0x2b8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x2b0_64);
            if (v3 == NULL) goto continue_b6;
            v4 = (struct s_140812b50_32 *)sub_1405aa6b0(v3 + 128);
            if (v4 != NULL && v4->f0x130_64 != 0) {
                sub_1405e1590(v4, 0, 0);
            }
        continue_b6:
            v5 = v2 + 1;
            v1 = v1 + 8;
            v2 = v5;
        } while (v2 < (int32_t)this->f0x2b8_32);
    }
    if (a2 == 0) {
        class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2); return;
    }
    if (*(uint32_u *)&g_1423c1738 == 0) {
        if ((*(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000) & 0x8000) != 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"PostEditMove Clear paths rebuilt") /* likely */;
        }
        v6 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000;
        *(uint32_u *)v6 = *(uint32_u *)v6 & 0xffff7fff;
    }
    v7 = (void *)(uint64_t)this->vt;
    this->f0x268_32 = this->f0x268_32 | 0x2000;
    ((struct class_141c135f8_vtbl *)v7)->vf216(this) /* likely */;
    class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2); return;
}
