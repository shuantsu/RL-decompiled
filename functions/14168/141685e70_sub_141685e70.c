/* sub_141685e70 @ 0x141685e70
 * 138 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141685e96 sub_1413caf30
 *   0x141685eb8 sub_1413ca3e0
 *   0x141685eca (indirect)
 * tail calls:
 *   sub_1413e87f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142056170 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141685e70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141685e70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141685e70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685e70_1) == 120, "");

struct class_142056170; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_141685e70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685e70_32) == 4, "");

// 0x141685e70 sub_141685e70 (138 bytes)
// likely: that there is no result (heuristic)
void sub_141685e70(struct class_142056170 *this, struct s_141685e70_1 *a2)
{
    struct s_141685e70_32 *v1, *v2;
    void *v3;

    v1 = (struct s_141685e70_32 *)a2->f0x70_64;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 + 1;
    } else {
        v1 = (struct s_141685e70_32 *)sub_1413caf30(a2);
        if (v1 != NULL) {
            v1->f0x0_32 = v1->f0x0_32 + 1;
        }
    }
    v2 = (struct s_141685e70_32 *)this->f0x38_64;
    if (v2 != NULL) {
        v2->f0x0_32 = v2->f0x0_32 - 1;
        if ((int32_t)v2->f0x0_32 <= 0) {
            sub_1413ca3e0(v2);
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v2) /* likely */;
        }
    }
    this->f0x38_64 = (uint64_t)v1;
    sub_1413e87f0(a2, this == NULL ? 0 : (uint64_t)this + 16); return;
}
