/* class_141cb7550::vf80 @ 0x140866670
 * name: class_141cb7550::vf80 (vtable); C name class_141cb7550__vf80
 * 355 bytes, 26 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140866679 class_141cb6f60::vf80
 *   0x14086669d (indirect)
 *   0x1408666b5 (indirect)
 *   0x1408666da sub_140901ae0
 *   0x1408666e6 sub_140904e50
 *   0x140866733 sub_1408db2a0
 *   0x14086673f sub_1408ddd90
 *   0x1408667c3 sub_1405d54c0
 * structure: 16 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x1424ff9a8 g_1424ff9a8 read|write 8
 * class: class_141cb7550 (slot 80, overrides class_141cb6f60::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141cb7550 vtable_141cb7550 [code]
 * interface:
 *   signature: void class_141cb7550__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7550; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x108_64 */

struct s_140866670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140866670_34 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[500];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866670_32) == 632, "");

struct s_140866670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866670_33) == 1088, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140866670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140866670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866670_34) == 136, "");

struct s_140866670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140866670_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866670_35) == 88, "");

struct s_140866670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140866670_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866670_36) == 136, "");

// 0x140866670 class_141cb7550__vf80 (355 bytes)
// likely: that there is no result (heuristic)
void class_141cb7550__vf80(struct class_141cb7550 *this)
{
    struct s_140866670_32 *v1, *v3, *v8;
    uint64_t v2, v5;
    void *v4, *v7, *v10, *v11;
    struct s_140866670_34 *v6;
    int32_t v9, v12, v15;
    struct s_140866670_35 *v13;
    struct s_140866670_36 *v14;

    class_141cb6f60__vf80((struct class_141cb6f60 *)this);
    v1 = (struct s_140866670_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(v1, 182)(v1) /* likely */;
    v3 = (struct s_140866670_32 *)this->f0x90_64;
    if (v2 == 0) {
        v4 = *(ptr_u *)&g_1424ff9a8;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424ff9a8 = sub_140901ae0(u"Engine");
            sub_140904e50();
            v4 = *(ptr_u *)&g_1424ff9a8;
            if (v4 == NULL) {
                v5 = *(uint64_u *)(this->f0x90_64 + 624);
                goto L_b21;
            }
        }
        v6 = (struct s_140866670_34 *)v3->f0x50_64;
        while (v6 != NULL) {
            if (v6 == v4) {
                v5 = *(uint64_u *)(this->f0x90_64 + 624);
                goto L_b21;
            }
            v6 = (struct s_140866670_34 *)v6->f0x80_64;
        }
        v7 = *(ptr_u *)&g_1424ff820;
        v8 = (struct s_140866670_32 *)this->f0x90_64;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v7 = *(ptr_u *)&g_1424ff820;
        }
        v9 = v8->f0x78_32;
        if (v9 < 1) {
            v5 = 0;
        } else {
            v10 = (void *)v8->f0x70_64;
            v11 = v10;
            v12 = 0;
            do {
                v13 = *(ptr_u *)v11;
                if (v13 == NULL) goto continue_b17;
                if (v7 != NULL) {
                    v14 = (struct s_140866670_36 *)v13->f0x50_64;
                    if (v14 == NULL) goto continue_b17;
                    while (v14 != v7) {
                        v14 = (struct s_140866670_36 *)v14->f0x80_64;
                        if (v14 == NULL) goto continue_b17;
                    }
                }
                v5 = *(uint64_u *)(v10 + ((int64_t)v12 << 3));
                goto L_b21;
            continue_b17:
                v15 = v12 + 1;
                v11 = v11 + 8;
                v12 = v15;
            } while (v12 < v9);
            v5 = 0;
        }
    } else {
        v5 = *(uint64_u *)(VCALL(v3, 182)(v3) /* likely */ + 1080);
    }
L_b21:
    if (this->f0x108_64 != v5) {
        this->f0x108_64 = v5;
        sub_1405d54c0(this);
    }
    return;
}
