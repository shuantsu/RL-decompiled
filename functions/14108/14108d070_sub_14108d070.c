/* sub_14108d070 @ 0x14108d070
 * 143 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d0ad (indirect)
 *   0x14108d0dc sub_14108db60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519b68 g_142519b68 read 8
 * interface:
 *   signature: void sub_14108d070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108db60_1; /* likely: accessed elsewhere (types.h) */

struct class_141f22528; /* likely: a class, its layout is in types.h */

struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x78_64 */

struct s_14108d070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d070_32) == 56, "");

// 0x14108d070 sub_14108d070 (143 bytes)
// likely: that there is no result (heuristic)
void sub_14108d070(struct class_141f22528 *a1, uint64_t a2, struct s_14108db60_1 *a3, uint32_t a4)
{
    struct class_141f21da8 *v1, *v2;
    struct s_14108d070_32 *v3;

    v1 = *(ptr_u *)&g_142519b68;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct class_141f21da8 *)v1->f0x78_64;
        if (v1->vt->vf23__purecall(v1) /* likely */ != (uint64_t)a1) goto continue_b8;
        v3 = (struct s_14108d070_32 *)v1->f0x68_64;
        if (a2 != 0 && a2 != v3->f0x30_64) goto continue_b8;
        if (a4 == 0 || a4 == v3->f0x2c_32) {
            sub_14108db60(v1, a3, 0xffffffff) /* likely */;
        }
    continue_b8:
        v1 = v2;
    } while (v1 != NULL);
    return;
}
