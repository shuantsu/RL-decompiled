/* class_141ca7b38::vf84 @ 0x14082a0f0
 * name: class_141ca7b38::vf84 (vtable); C name class_141ca7b38__vf84
 * 282 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082a108 sub_1409d60a0
 *   0x14082a1af (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141ca7b38 (slot 84, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 84 of 0x141ca7b38 vtable_141ca7b38 [code]
 * interface:
 *   signature: i32@rax class_141ca7b38__vf84(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082a0f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a0f0_32) == 1900, "");

struct s_14082a0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14082a0f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a0f0_33) == 128, "");

struct s_14082a0f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64; /* pointer */
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a0f0_34) == 1532, "");

// 0x14082a0f0 class_141ca7b38__vf84 (282 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t class_141ca7b38__vf84(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v8;
    int32_t v3, v7;
    struct s_14082a0f0_32 *v4;
    struct s_14082a0f0_33 *v5;
    struct s_14082a0f0_34 *v6;
    uint32_t v9;
    void *v10;

    v1 = a6;
    v2 = a5;
    v3 = (uint32_t)sub_1409d60a0(a2);
    if (v3 < 0) {
        return 0;
    }
    v4 = *(ptr_u *)&g_1424fb810;
    if (v3 >= (int32_t)v4->f0x768_32) {
        return 0;
    }
    v5 = *(ptr_u *)(v4->f0x760_64 + ((int64_t)v3 << 3));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14082a0f0_34 *)v5->f0x78_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = 0;
    v8 = 0;
    for (;;) {
        if (v7 >= (int32_t)v6->f0x5f8_32) {
            v9 = 0;
            break;
        }
        v10 = *(ptr_u *)(v8 + v6->f0x5f0_64);
        if ((uint32_t)VCALL(v10, 84)(v10, a2, a3, a4, v2, v1) /* likely */ != 0) {
            v9 = 1;
            break;
        }
        v7 = v7 + 1;
        v8 = v8 + 8;
    }
    return v9;
}
