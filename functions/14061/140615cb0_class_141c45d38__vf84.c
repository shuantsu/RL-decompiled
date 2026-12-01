/* class_141c45d38::vf84 @ 0x140615cb0
 * name: class_141c45d38::vf84 (vtable); C name class_141c45d38__vf84
 * 214 bytes, 15 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140615cec sub_1405f1ec0
 *   0x140615cf8 sub_1405f55a0
 * structure: 10 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa070 g_1424fa070 read|write 8
 * class: class_141c45d38 (slot 84, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 84 of 0x141c45d38 vtable_141c45d38 [code]
 * interface:
 *   signature: i32@rax class_141c45d38__vf84(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c41148::vf82 at 0x140658a4b, through class_141c41148::vf84 (vf84_Bytes)
 */
struct s_140615cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140615cb0_32 * */
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64; /* struct s_140615cb0_33 * */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615cb0_1) == 188, "");

struct class_141c45d38; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140615cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140615cb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615cb0_32) == 136, "");

struct s_140615cb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615cb0_33) == 12, "");

// 0x140615cb0 class_141c45d38__vf84 (214 bytes)
// likely: the result (heuristic)
int32_t class_141c45d38__vf84(struct class_141c45d38 *this, struct s_140615cb0_1 *a2, uint64_t a3, void *a4)
{
    void *v1;
    struct s_140615cb0_32 *v2;
    uint64_t v3;
    int32_t v4;
    struct s_140615cb0_33 *v5;
    int64_t v6;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1424fa070;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424fa070 = sub_1405f1ec0(u"Engine");
        sub_1405f55a0();
        v1 = *(ptr_u *)&g_1424fa070;
        if (v1 == NULL) goto L_b7;
    }
    v2 = (struct s_140615cb0_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return 0;
    }
    while (v2 != v1) {
        v2 = (struct s_140615cb0_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return 0;
        }
    }
L_b7:
    v3 = this->f0x88_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0xb8_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = (struct s_140615cb0_33 *)a2->f0xb0_64;
    v6 = 0;
    while (v5->f0x0_64 != v3) {
        v6 = v6 + 1;
        if (v6 >= v4) {
            return 0;
        }
        v5 = (void *)v5 + 24;
    }
    *(uint32_u *)a4 = v5->f0x8_32;
    return 1;
}
