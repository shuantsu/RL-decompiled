/* class_141bc7bd0::vf90 @ 0x1404d88c0
 * name: class_141bc7bd0::vf90 (vtable); C name class_141bc7bd0__vf90
 * 209 bytes, 17 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d88e9 sub_1403c4d50
 *   0x1404d890a sub_140398300
 *   0x1404d8917 sub_1403c4d50
 *   0x1404d8939 sub_140398300
 *   0x1404d8946 sub_1403c4d50
 *   0x1404d8968 sub_140398300
 *   0x1404d897d sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb2550 u"Static Switch Param '%s' (TRUE)"
 *   0x141bb2590 u"Static Switch Param '%s' (FALSE)"
 *   0x141bb25d8 u"Switch Param '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141bc7bd0 (slot 90, overrides class_141bc78b0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bc7bd0 vtable_141bc7bd0 [code]
 * interface:
 *   signature: i64@rax class_141bc7bd0__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

struct class_141bc7bd0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_32 */

struct s_1404d88c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d88c0_32) == 12, "");

struct s_1404d88c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d88c0_33) == 12, "");

struct s_1404d88c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d88c0_34) == 12, "");

// 0x1404d88c0 class_141bc7bd0__vf90 (209 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141bc7bd0__vf90(struct class_141bc7bd0 *this, struct s_140398300_0 *a2)
{
    void *v1;
    uint8_t v2;
    struct s_1404d88c0_34 *v3;
    uint64_t v4, v6, v8, v9;
    struct s_1404d88c0_33 *v5;
    struct s_1404d88c0_32 *v7;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (void *)this + 192;
    v2 = this->f0xe0_32;
    if ((v2 & 2) == 0) {
        v3 = (struct s_1404d88c0_34 *)sub_1403c4d50(v1, &local_20);
        if (v3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = v3->f0x0_64;
        }
        sub_140398300(a2, u"Switch Param '%s'", v4) /* likely */;
        local_18 = 0;
    } else if ((v2 & 1) == 0) {
        v5 = (struct s_1404d88c0_33 *)sub_1403c4d50(v1, &local_20);
        if (v5->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v5->f0x0_64;
        }
        sub_140398300(a2, u"Static Switch Param '%s' (FALSE)", v6) /* likely */;
        local_18 = 0;
    } else {
        v7 = (struct s_1404d88c0_32 *)sub_1403c4d50(v1, &local_20);
        if (v7->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v7->f0x0_64;
        }
        sub_140398300(a2, u"Static Switch Param '%s' (TRUE)", v8) /* likely */;
        local_18 = 0;
    }
    v9 = local_20;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return a2;
}
