/* class_141c37d18::vf86 @ 0x1405f3420
 * name: class_141c37d18::vf86 (vtable); C name class_141c37d18__vf86
 * 280 bytes, 21 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f3432 class_141c36d18::vf86
 *   0x1405f3473 sub_1403c4d50
 *   0x1405f348f sub_14032a870
 *   0x1405f34aa sub_140324820
 *   0x1405f34c8 sub_14080aef0
 *   0x1405f34d4 sub_14080ccd0
 * structure: 12 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141c37d18 (slot 86, overrides class_141c36d18::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c37d18 vtable_141c37d18 [code]
 * interface:
 *   signature: void class_141c37d18__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c37d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x178_8, f0x178_32, f0x1a0_64 */

struct s_1405f3540_1; /* likely: accessed elsewhere (types.h) */

struct s_1405f3420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405f3420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3420_32) == 152, "");

struct s_1405f3420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f3420_35 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64; /* struct s_1405f3420_33 * */
    uint8_t _pad_0xe8[440];
    uint64_t f0x2a0_64; /* struct s_1405f3420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3420_33) == 680, "");

struct s_1405f3420_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3420_34) == 12, "");

struct s_1405f3420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f3420_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3420_35) == 136, "");

struct s_14032a870_16; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1405f3420 class_141c37d18__vf86 (280 bytes)
// likely: that there is no result (heuristic)
void class_141c37d18__vf86(struct class_141c37d18 *this, struct s_1405f3540_1 *a2)
{
    struct s_1405f3420_33 *v1, *v7, *v9;
    struct s_1405f3420_34 *v2;
    uint64_t v3, v5;
    struct s_14032a870_16 *v4;
    void *v6;
    struct s_1405f3420_35 *v8;
    uint64_t local_18;
    uint64_t local_10;

    class_141c36d18__vf86((struct class_141c36d18 *)this, a2);
    v1 = *(ptr_u *)(this->f0x88_64 + 144);
    if ((this->f0x178_8 & 1) != 0) {
        if (v1 == NULL) goto L_b18;
        v1 = (struct s_1405f3420_33 *)v1->f0xe0_64;
    }
    if (v1 != NULL) {
        v2 = (struct s_1405f3420_34 *)sub_1403c4d50((void *)this + 368, &local_18);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        v4 = (struct s_14032a870_16 *)sub_14032a870(v1->f0x50_64, v3);
        local_10 = 0;
        v5 = local_18;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        if (v4 == NULL) {
            v6 = *(ptr_u *)&g_1424fe9f8;
            if (v6 == NULL) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
                v6 = *(ptr_u *)&g_1424fe9f8;
                if (v6 == NULL) {
                    v7 = (struct s_1405f3420_33 *)v1->f0x2a0_64;
                    v1 = v7 != NULL ? v7 : v1;
                    goto L_b18;
                }
            }
            v8 = (struct s_1405f3420_35 *)v1->f0x50_64;
            if (v8 != NULL) {
                while (v8 != v6) {
                    v8 = (struct s_1405f3420_35 *)v8->f0x80_64;
                    if (v8 == NULL) goto L_b18;
                }
                v9 = (struct s_1405f3420_33 *)v1->f0x2a0_64;
                v1 = v9 != NULL ? v9 : v1;
            }
        }
    }
L_b18:
    if (this->f0x1a0_64 != (uint64_t)v1) {
        this->f0x1a0_64 = (uint64_t)v1;
        this->f0x178_32 = this->f0x178_32 | 2;
    }
    return;
}
