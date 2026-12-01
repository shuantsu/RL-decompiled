/* class_141c37918::vf92 @ 0x140602710
 * name: class_141c37918::vf92 (vtable); C name class_141c37918__vf92
 * 211 bytes, 17 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140602754 sub_14080aef0
 *   0x140602760 sub_14080ccd0
 *   0x1406027c4 sub_1405fd0e0
 * tail calls:
 *   class_141c36d18::vf92
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141c37918 (slot 92, overrides class_141c36d18::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c37918 vtable_141c37918 [code]
 * interface:
 *   signature: void class_141c37918__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c37918; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x15c_32 */

struct s_140602710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140602710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602710_32) == 152, "");

struct s_140602710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140602710_34 * */
    uint8_t _pad_0x58[624];
    uint8_t f0x2c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602710_33) == 713, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140602710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140602710_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140602710_34) == 136, "");

// 0x140602710 class_141c37918__vf92 (211 bytes)
// likely: that there is no result (heuristic)
void class_141c37918__vf92(struct class_141c37918 *this, uint128_t a2)
{
    struct s_140602710_32 *v1;
    struct s_140602710_33 *v2;
    void *v3;
    struct s_140602710_34 *v4;
    uint32_t v5;
    int64_t v6;

    v1 = (struct s_140602710_32 *)this->f0x88_64;
    if (v1 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v2 = (struct s_140602710_33 *)v1->f0x90_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_1424fe9f8;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
            sub_14080ccd0();
            v3 = *(ptr_u *)&g_1424fe9f8;
            if (v3 == NULL) goto L_b9;
        }
        v4 = (struct s_140602710_34 *)v2->f0x50_64;
        if (v4 == NULL) {
            v2 = NULL;
        } else {
            while (v4 != v3) {
                v4 = (struct s_140602710_34 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v2 = NULL;
                    break;
                }
            }
        }
    }
L_b9:
    if (v2 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v5 = this->f0x15c_32;
    if ((v2->f0x2c8_8 & 0x10) == 0) {
        if (v5 == 0) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
        v6 = 0;
    } else {
        if (v5 == 1) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
        v6 = 1;
    }
    sub_1405fd0e0(this, v6, 0.1f);
    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
}
