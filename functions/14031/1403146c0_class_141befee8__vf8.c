/* class_141befee8::vf8 @ 0x1403146c0
 * name: class_141befee8::vf8 (vtable); C name class_141befee8__vf8
 * 282 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403146f7 sub_14038f7b0
 *   0x14031471b sub_1403a6150
 *   0x140314748 sub_140ddc960
 *   0x14031475a (indirect)
 *   0x14031477a sub_1403c4d50
 *   0x14031478c sub_14038f7b0
 *   0x1403147b1 sub_140ddc960
 *   0x1403147c3 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141befee8 (slot 8, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 8 of 0x141befee8 vtable_141befee8 [code]
 * interface:
 *   signature: i64@rax class_141befee8__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403146c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403146c0_1) == 8, "");

struct class_141befee8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x90_64 */

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403146c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403146c0_32) == 8, "");

// 0x1403146c0 class_141befee8__vf8 (282 bytes)
// likely: the result (heuristic)
uint64_t class_141befee8__vf8(struct class_141befee8 *this, struct s_1403146c0_1 *a2)
{
    struct s_14038f7b0_0 *v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x18_32 == 0) {
        sub_1403c4d50(a2, &local_18);
        v1 = (struct s_14038f7b0_0 *)sub_14038f7b0(this->f0x90_64, &local_18);
        *(uint64_u *)local_10 = 0;
        v2 = local_18;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1423b8e90;
            if (v3 == NULL) {
                sub_140ddc960();
                v3 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v3, 4)(v3, v2) /* likely */;
        }
        return (uint64_t)v1;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_14038f7b0(this->f0x90_64, &local_18);
    a2->f0x0_64 = *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 1);
    v4 = this->f0x90_64;
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1423b8e90;
        if (v6 == NULL) {
            sub_140ddc960();
            v6 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v6, 4)(v6, v5) /* likely */;
    }
    return v4;
}
