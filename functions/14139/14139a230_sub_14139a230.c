/* sub_14139a230 @ 0x14139a230
 * 206 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139a277 (indirect)
 *   0x14139a2a6 sub_1413bd760
 *   0x14139a2cb (indirect)
 *   0x14139a2e3 sub_14137f310
 *   0x14139a2ee sub_14139cd90
 * tail calls:
 *   sub_14139d100
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200de10 "GFx_RemoveObjectLoader - AS2 support is not installed. Tag i..."
 * globals:
 *   0x14200d848 g_14200d848 addr|stored
 * interface:
 *   signature: void sub_14139a230(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139a230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14139a230_33 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_14139a230_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a230_0) == 64, "");

struct s_14139a230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3756 * */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[176];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a230_32) == 209, "");

struct s_14139a230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139a230_33) == 88, "");

struct class_14200d848; /* likely: a class, its layout is in types.h; fields used here: f0x8_16 */

// 0x14139a230 sub_14139a230 (206 bytes)
// likely: that there is no result (heuristic)
void sub_14139a230(struct s_14139a230_0 *a1)
{
    struct s_14139a230_32 *v1;
    uint64_t v2;
    struct class_14200d848 *v3;
    void *v4;

    v1 = (struct s_14139a230_32 *)a1->f0x38_64;
    if ((v1->f0xd0_8 & 8) != 0) {
        v2 = v1->f0x18_64;
        if (v2 < 24) {
            v3 = (struct class_14200d848 *)sub_1413bd760((void *)v1 + 16, 24);
        } else {
            v3 = (struct class_14200d848 *)v1->f0x10_64;
            v1->f0x10_64 = (uint64_t)v3 + 24;
            v1->f0x18_64 = v2 - 24;
        }
        if (v3 == NULL) {
            return;
        }
        v3->vt = (void *)&g_14200d848;
    } else {
        v4 = *(ptr_u *)(a1->f0x18_64 + 80);
        if (v4 == NULL) {
            sub_14139d100((void *)a1 + 32, "GFx_RemoveObjectLoader - AS2 support is not installed. Tag is skipped.") /* likely */; return;
        }
        v3 = (struct class_14200d848 *)VCALL(v4, 9)(v4, a1) /* likely */;
    }
    if (v3 == NULL) {
        return;
    }
    v3->vt->vf8(v3, a1) /* likely */;
    sub_14137f310();
    sub_14139cd90(a1, v3);
    return;
}
