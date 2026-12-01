/* sub_140f0f280 @ 0x140f0f280
 * 196 bytes, 15 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0f2a5 sub_14063d1b0
 *   0x140f0f2b1 sub_14063f560
 *   0x140f0f2f4 sub_14063d250
 *   0x140f0f300 sub_14063f5e0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb488 g_1424fb488 read|write 8
 *   0x1424fb490 g_1424fb490 read|write 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ec2648 slot 107, class_141ec3228 slot 107
 * vtable slots:
 *   slot 107 of 0x141ec2648 vtable_141ec2648 [code]
 *   slot 107 of 0x141ec3228 vtable_141ec3228 [code]
 * interface:
 *   signature: i32@rax sub_140f0f280(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c88460::vf93 at 0x140727136, through class_141c88460::vf107 (vf107_Bytes)
 */
struct s_140f0f280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0f280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f280_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f0f280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0f280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0f280_32) == 136, "");

// 0x140f0f280 sub_140f0f280 (196 bytes)
// likely: the result (heuristic)
int32_t sub_140f0f280(uint64_t a1, struct s_140f0f280_1 *a2)
{
    void *v1, *v3;
    struct s_140f0f280_32 *v2, *v4;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1424fb488;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424fb488 = sub_14063d1b0(u"Engine");
        sub_14063f560();
        v1 = *(ptr_u *)&g_1424fb488;
        if (v1 == NULL) {
            return 1;
        }
    }
    v2 = (struct s_140f0f280_32 *)a2->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            return 1;
        }
        v2 = (struct s_140f0f280_32 *)v2->f0x80_64;
    }
    v3 = *(ptr_u *)&g_1424fb490;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424fb490 = sub_14063d250(u"Engine");
        sub_14063f5e0();
        v3 = *(ptr_u *)&g_1424fb490;
        if (v3 == NULL) {
            return 1;
        }
    }
    v4 = (struct s_140f0f280_32 *)a2->f0x50_64;
    while (v4 != NULL) {
        if (v4 == v3) {
            return 1;
        }
        v4 = (struct s_140f0f280_32 *)v4->f0x80_64;
    }
    return 0;
}
