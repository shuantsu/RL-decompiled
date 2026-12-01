/* sub_14108cd20 @ 0x14108cd20
 * 195 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108cd70 (indirect)
 *   0x14108cda6 (indirect)
 *   0x14108cdbf sub_140fe2a70
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 *   0x142519b68 g_142519b68 read 8
 * interface:
 *   signature: void sub_14108cd20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h */

struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x78_64 */

struct s_14108cd20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108cd20_32) == 56, "");

struct s_140fe2a70_0; /* likely: accessed elsewhere (types.h) */

// 0x14108cd20 sub_14108cd20 (195 bytes)
// likely: that there is no result (heuristic)
void sub_14108cd20(struct class_141f22528 *a1, uint64_t a2, uint32_t a3, float a4, uint8_t a5)
{
    struct class_141f21da8 *v1, *v3;
    uint8_t v2;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    v1 = *(ptr_u *)&g_142519b68;
    if (v1 == NULL) {
        return;
    }
    v2 = a5;
    do {
        v3 = (struct class_141f21da8 *)v1->f0x78_64;
        if (v1->vt->vf23__purecall(v1) /* likely */ != (uint64_t)a1) goto continue_b9;
        if (a2 != 0) {
            if (*(uint64_u *)(v1->f0x68_64 + 48) != a2) goto continue_b9;
        }
        if (a3 != 0) {
            if (*(uint32_u *)(v1->f0x68_64 + 44) != a3) goto continue_b9;
        }
        if ((uint32_t)v1->vt->vf28(v1, &shadow_3, v2) /* likely */ == 1) {
            sub_140fe2a70(*(uint64_u *)&g_142517c18, *(uint32_u *)(v1->f0x68_64 + 44));
        }
    continue_b9:
        v1 = v3;
    } while (v1 != NULL);
    return;
}
