/* class_14201c170::vf19 @ 0x14150fa30
 * name: class_14201c170::vf19 (vtable); C name class_14201c170__vf19
 * 237 bytes, 23 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150fa8a sub_141508cc0
 *   0x14150fadc sub_14135f720
 *   0x14150faee sub_14135f720
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: void class_14201c170__vf19(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201c170; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14150fa30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fa30_32) == 104, "");

struct s_14150fa30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_14150fa30_34 * */
    uint64_t f0x18_64; /* struct s_14135f720_0 * */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fa30_33) == 88, "");

struct s_14150fa30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fa30_34) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14150fa30 class_14201c170__vf19 (237 bytes)
// likely: that there is no result (heuristic)
void class_14201c170__vf19(struct class_14201c170 *this)
{
    struct s_14150fa30_32 *v1, *v7;
    uint64_t v2, v4, v8, v10;
    void *v3, *v9;
    uint32_t v5, v11;
    struct s_14150fa30_33 *v6;
    struct s_14150fa30_34 *v12, *v13;
    struct s_14135f720_0 *v14;

    v1 = (struct s_14150fa30_32 *)this->f0x10_64;
    v2 = v1->f0x60_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = 0;
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(v3 + (v4 << 4)) == 0) break;
        v4 = v5 + 1;
        if (v4 >= v2) {
            return;
        }
        v5 = v4;
    }
    if (*(uint64_u *)(v3 + ((uint64_t)v5 << 4) + 8) == 0) {
        return;
    }
    v6 = (struct s_14150fa30_33 *)sub_141508cc0((void *)this + 128, 4);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14150fa30_32 *)this->f0x10_64;
    v8 = v7->f0x60_64;
    if (v8 != 0) {
        v9 = (void *)v7->f0x58_64;
        v10 = 0;
        v11 = 0;
        do {
            if (*(uint32_u *)(v9 + (v10 << 4)) == 0) {
                v12 = *(ptr_u *)(v9 + ((uint64_t)v11 << 4) + 8);
                goto L_b12;
            }
            v10 = v11 + 1;
            v11 = v10;
        } while (v10 < v8);
    }
    v12 = NULL;
L_b12:
    v6->f0x8_32 = 4;
    if (v12 != NULL) {
        v12->f0x8_32 = v12->f0x8_32 + 1;
    }
    v13 = (struct s_14150fa30_34 *)v6->f0x10_64;
    if (v13 != NULL) {
        sub_14135f720(v13);
    }
    v6->f0x10_64 = (uint64_t)v12;
    v14 = (struct s_14135f720_0 *)v6->f0x18_64;
    if (v14 != NULL) {
        sub_14135f720(v14);
    }
    v6->f0x18_64 = 0;
    v6->f0x50_64 = (uint64_t)sub_14150fda0;
    return;
}
