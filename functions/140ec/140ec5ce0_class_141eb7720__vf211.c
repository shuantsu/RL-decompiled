/* class_141eb7720::vf211 @ 0x140ec5ce0
 * name: class_141eb7720::vf211 (vtable); C name class_141eb7720__vf211
 * 307 bytes, 19 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec5d0c sub_140d9e220
 *   0x140ec5d18 sub_140d9f020
 *   0x140ec5d64 sub_140da6ed0
 *   0x140ec5d83 sub_140d9e2c0
 *   0x140ec5d8f sub_140d9f0a0
 *   0x140ec5df2 sub_140da6ed0
 * tail calls:
 *   class_141e5f708::vf211
 * structure: 13 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e32d10 u"AkAudio"
 * globals:
 *   0x142510048 g_142510048 read|write 8
 *   0x142510058 g_142510058 read|write 8
 * class: class_141eb7720 (slot 211, overrides class_141e5f708::vf211; also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 211 of 0x141eb7720 vtable_141eb7720 [code]
 *   slot 211 of 0x141eb7dc8 vtable_141eb7dc8 [code]
 *   slot 211 of 0x141eb8480 vtable_141eb8480 [code]
 *   slot 211 of 0x141eb8b38 vtable_141eb8b38 [code]
 *   slot 211 of 0x141eb9460 vtable_141eb9460 [code]
 *   slot 211 of 0x141eb9b08 vtable_141eb9b08 [code]
 *   slot 211 of 0x141eba1b0 vtable_141eba1b0 [code]
 * interface:
 *   signature: void class_141eb7720__vf211(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec5ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ec5ce0_32 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[24];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5ce0_1) == 240, "");

struct class_141eb7720; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ec5ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec5ce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec5ce0_32) == 136, "");

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec5ce0 class_141eb7720__vf211 (307 bytes)
// likely: that there is no result (heuristic)
void class_141eb7720__vf211(struct class_141eb7720 *this, struct s_140ec5ce0_1 *a2)
{
    void *v1, *v3;
    struct s_140ec5ce0_32 *v2, *v4;
    struct s_140da6ed0_0 *v5;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;

    if (a2 == NULL) {
        class_141e5f708__vf211((struct class_141e5f708 *)this, a2); return;
    }
    v1 = *(ptr_u *)&g_142510048;
    if (v1 == NULL) {
        *(uint64_u *)&g_142510048 = sub_140d9e220(u"AkAudio");
        sub_140d9f020();
        v1 = *(ptr_u *)&g_142510048;
        if (v1 == NULL) goto L_b7;
    }
    v2 = (struct s_140ec5ce0_32 *)a2->f0x50_64;
    if (v2 != NULL) {
        while (v2 != v1) {
            v2 = (struct s_140ec5ce0_32 *)v2->f0x80_64;
            if (v2 == NULL) goto L_b9;
        }
    L_b7:
        if (a2->f0xe8_64 == 0) {
            a2->f0xe8_64 = sub_140da6ed0(this->f0x2a0_64, (void *)a2 + 180, (void *)a2 + 192);
        }
    }
L_b9:
    v3 = *(ptr_u *)&g_142510058;
    if (v3 == NULL) {
        *(uint64_u *)&g_142510058 = sub_140d9e2c0(u"AkAudio");
        sub_140d9f0a0();
        v3 = *(ptr_u *)&g_142510058;
        if (v3 == NULL) goto L_b16;
    }
    v4 = (struct s_140ec5ce0_32 *)a2->f0x50_64;
    if (v4 == NULL) {
        class_141e5f708__vf211((struct class_141e5f708 *)this, a2); return;
    }
    while (v4 != v3) {
        v4 = (struct s_140ec5ce0_32 *)v4->f0x80_64;
        if (v4 == NULL) {
            class_141e5f708__vf211((struct class_141e5f708 *)this, a2); return;
        }
    }
L_b16:
    if (a2->f0xc8_64 == 0) {
        v5 = (struct s_140da6ed0_0 *)this->f0x2a0_64;
        local_28 = 0;
        local_20 = 0;
        local_1c = 0;
        local_14 = 0;
        a2->f0xc8_64 = sub_140da6ed0(v5, &local_1c, &local_28);
    }
    class_141e5f708__vf211((struct class_141e5f708 *)this, a2); return;
}
