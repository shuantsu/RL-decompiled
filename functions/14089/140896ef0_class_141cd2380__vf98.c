/* class_141cd2380::vf98 @ 0x140896ef0
 * name: class_141cd2380::vf98 (vtable); C name class_141cd2380__vf98
 * 276 bytes, 19 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140896f0c sub_1403ceff0
 *   0x140896f18 sub_1403d4e70
 *   0x140896f5e sub_1403ce910
 *   0x140896f6a sub_1403d4a50
 *   0x140896fba sub_1403ceff0
 *   0x140896fc6 sub_1403d4e70
 * structure: 15 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1424f21c8 g_1424f21c8 read|write 8
 *   0x1424f2200 g_1424f2200 read|write 8
 * class: class_141cd2380 (slot 98, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 98 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 98 of 0x141cd29f0 vtable_141cd29f0 [code]
 * interface:
 *   signature: i64@rax class_141cd2380__vf98(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140896ef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140896ef0_16 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140896ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896ef0_1) == 208, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140896ef0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140896ef0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896ef0_16) == 136, "");

struct s_140896ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140896ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896ef0_32) == 88, "");

struct s_140896ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140896ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896ef0_33) == 136, "");

// 0x140896ef0 class_141cd2380__vf98 (276 bytes)
// likely: the result (heuristic)
struct s_140896ef0_16 *class_141cd2380__vf98(uint64_t a1, struct s_140896ef0_1 *a2)
{
    void *v1, *v3;
    struct s_140896ef0_16 *v2, *v4;
    struct s_140896ef0_32 *v5;
    struct s_140896ef0_33 *v6;

    v1 = *(ptr_u *)&g_1424f21c8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f21c8 = sub_1403ceff0(u"Core");
        sub_1403d4e70();
        v1 = *(ptr_u *)&g_1424f21c8;
        if (v1 == NULL) {
            return (struct s_140896ef0_16 *)1;
        }
    }
    v2 = (struct s_140896ef0_16 *)a2->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            return (struct s_140896ef0_16 *)1;
        }
        v2 = (struct s_140896ef0_16 *)v2->f0x80_64;
    }
    v3 = *(ptr_u *)&g_1424f2200;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f2200 = sub_1403ce910(u"Core");
        sub_1403d4a50();
        v3 = *(ptr_u *)&g_1424f2200;
        v1 = *(ptr_u *)&g_1424f21c8;
        if (v3 == NULL) goto L_b12;
    }
    v4 = (struct s_140896ef0_16 *)a2->f0x50_64;
    if (v4 == NULL) {
        return NULL;
    }
    while (v4 != v3) {
        v4 = (struct s_140896ef0_16 *)v4->f0x80_64;
        if (v4 == NULL) {
            return v4;
        }
    }
L_b12:
    v5 = (struct s_140896ef0_32 *)a2->f0xc8_64;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f21c8 = sub_1403ceff0(u"Core");
        sub_1403d4e70();
        v1 = *(ptr_u *)&g_1424f21c8;
        if (v1 == NULL) {
            return (struct s_140896ef0_16 *)1;
        }
    }
    v6 = (struct s_140896ef0_33 *)v5->f0x50_64;
    if (v6 == NULL) {
        return NULL;
    }
    for (;;) {
        if (v6 == v1) {
            return (struct s_140896ef0_16 *)1;
        }
        v6 = (struct s_140896ef0_33 *)v6->f0x80_64;
        if (v6 == NULL) {
            return NULL;
        }
    }
}
