/* class_141dff9f0::vf7 @ 0x14149fb00
 * name: class_141dff9f0::vf7 (vtable); C name class_141dff9f0__vf7
 * 174 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149fb3b sub_1413bd760
 *   0x14149fb88 sub_1413bd760
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142016bc0 g_142016bc0 stored
 *   0x142016c20 g_142016c20 stored
 * class: class_141dff9f0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141dff9f0 vtable_141dff9f0 [code]
 * interface:
 *   signature: i64@rax class_141dff9f0__vf7(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149fb00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14149fb00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fb00_1) == 64, "");

struct s_14149fb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149fb00_32) == 32, "");

// 0x14149fb00 class_141dff9f0__vf7 (174 bytes)
// likely: the result (heuristic)
void *class_141dff9f0__vf7(uint64_t a1, struct s_14149fb00_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_14149fb00_32 *v1, *v5;
    uint64_t v2, v3, v6, v7;
    void *v4, *v8;

    if (a4 < 6) {
        v1 = (struct s_14149fb00_32 *)a2->f0x38_64;
        v2 = (a3 + 22) & 0xfffffffffffffff8;
        v3 = v1->f0x18_64;
        if (v2 > v3) {
            v4 = (void *)sub_1413bd760((void *)v1 + 16, v2);
        } else {
            v4 = (void *)v1->f0x10_64;
            v1->f0x18_64 = v3 - v2;
            v1->f0x10_64 = (uint64_t)v4 + v2;
        }
        if (v4 != NULL) {
            *(ptr_u *)v4 = (void *)&g_142016c20;
            return v4;
        }
    } else {
        v5 = (struct s_14149fb00_32 *)a2->f0x38_64;
        v6 = (a3 + 22) & 0xfffffffffffffff8;
        v7 = v5->f0x18_64;
        if (v6 > v7) {
            v8 = (void *)sub_1413bd760((void *)v5 + 16, v6);
        } else {
            v8 = (void *)v5->f0x10_64;
            v5->f0x18_64 = v7 - v6;
            v5->f0x10_64 = (uint64_t)v8 + v6;
        }
        if (v8 != NULL) {
            *(ptr_u *)v8 = (void *)&g_142016bc0;
            return v8;
        }
    }
    return NULL;
}
