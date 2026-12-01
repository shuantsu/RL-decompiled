/* class_14207a490::vf152 @ 0x1417cb0d0
 * name: class_14207a490::vf152 (vtable); C name class_14207a490__vf152
 * 247 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417cb107 (indirect)
 *   0x1417cb11c (indirect)
 *   0x1417cb14d (indirect)
 *   0x1417cb184 (indirect)
 *   0x1417cb192 (indirect)
 *   0x1417cb1aa __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207a490 (slot 152, introduced)
 * vtable slots:
 *   slot 152 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: void class_14207a490__vf152(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x628_64 */

struct s_1417cb0d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417cb0d0_32) == 24, "");

// 0x1417cb0d0 class_14207a490__vf152 (247 bytes)
// likely: that there is no result (heuristic)
void class_14207a490__vf152(struct class_14207a490 *this, void *a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3, v6;
    struct s_1417cb0d0_32 *v5;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_68;

    v1 = (void *)this->f0x628_64;
    v2 = VCALL(v1, 112)(v1) /* likely */;
    if ((uint32_t)this->vt->vf171(this) /* likely */ == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)&g_1425578d0;
        local_78 = 58;
        v5 = (struct s_1417cb0d0_32 *)VCALL(v4, 2)(v4, 24, 494) /* likely */;
        local_88 = (uint64_t)v5;
        if (v5 != NULL) {
            v5->f0x0_64 = 0;
            v5->f0x8_32 = 0;
            v5->f0x10_64 = v2;
            *(uint128_u *)v5 = *(uint128_u *)a2;
        }
        local_68 = (uint64_t)v5;
        this->vt->vf172(this, &local_78, v3) /* likely */;
        v6 = v3 + 1;
        if (v6 != (uint32_t)this->vt->vf171(this) /* likely */) {
            v3 = v6;
        } else {
            break;
        }
    }
    return;
}
