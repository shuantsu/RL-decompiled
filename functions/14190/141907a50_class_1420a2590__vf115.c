/* class_1420a2590::vf115 @ 0x141907a50
 * name: class_1420a2590::vf115 (vtable); C name class_1420a2590__vf115
 * 118 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141907a73 sub_141943710
 *   0x141907a99 sub_141942c50
 *   0x141907aac (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a2590 (slot 115, introduced)
 * vtable slots:
 *   slot 115 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: void class_1420a2590__vf115(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x558_64 */

struct s_141907a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141907a50_32) == 8, "");

// 0x141907a50 class_1420a2590__vf115 (118 bytes)
// likely: that there is no result (heuristic)
void class_1420a2590__vf115(struct class_1420a2590 *this, void *a2)
{
    struct s_141907a50_32 *v1, *v2;
    void *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_141907a50_32 *)this->f0x558_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_141943710(v1, a2) != 0) {
            *(uint64_u *)this->f0x558_64 = 0;
            v2 = (struct s_141907a50_32 *)this->f0x558_64;
            if (v2 != NULL) {
                sub_141942c50(v2, __noarg, __noarg, __noarg) /* likely */;
                v3 = *(ptr_u *)&g_1425578d0;
                VCALL(v3, 5)(v3, v2) /* likely */;
                this->f0x558_64 = 0;
            }
        }
    }
    return;
}
