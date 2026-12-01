/* class_1420822e8::vf20 @ 0x141817b30
 * name: class_1420822e8::vf20 (vtable); C name class_1420822e8__vf20
 * 259 bytes, 9 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141817b66 sub_1417a77e0
 *   0x141817b80 (indirect)
 *   0x141817ba6 (indirect)
 *   0x141817bb0 (indirect)
 *   0x141817bc1 (indirect)
 *   0x141817bf0 (indirect)
 *   0x141817bfe (indirect)
 *   0x141817c23 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142082410 "Name"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425578c8 g_1425578c8 read 8
 * class: class_1420822e8 (slot 20, introduced)
 * vtable slots:
 *   slot 20 of 0x1420822e8 vtable_1420822e8 [code]
 * interface:
 *   signature: void class_1420822e8__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h */

struct s_141817b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141817b30_32) == 40, "");

struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x141817b30 class_1420822e8__vf20 (259 bytes)
// likely: that there is no result (heuristic)
void class_1420822e8__vf20(struct class_1420822e8 *this, uint64_t a2)
{
    uint64_t r9; // = r9 at entry
    struct s_141817b30_32 *v1;
    void *v2, *v5;
    struct class_14207a490 *v3;
    uint32_t v4, v6;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    if (a2 == 0) {
        return;
    }
    sub_1417a77e0(this, a2, __noarg, r9) /* likely */;
    v1 = *(ptr_u *)&g_1425578c8;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = (void *)VCALL(&v1->f0x20_64, 6)((void *)v1 + 32) /* likely */;
    VCALL(v2, 11)(v2, a2, this, 0, "Name", 4) /* likely */;
    v3 = (struct class_14207a490 *)this->vt->vf33(this) /* likely */;
    if ((uint32_t)v3->vt->vf171(v3) /* likely */ != 0) {
        v4 = 0;
        for (;;) {
            v5 = (void *)(uint64_t)v3->vt;
            local_78 = 141;
            local_70 = (uint64_t)this;
            local_68 = a2;
            ((struct class_14207a490_vtbl *)v5)->vf172(v3, &local_78, v4) /* likely */;
            v6 = v4 + 1;
            if (v6 != (uint32_t)v3->vt->vf171(v3) /* likely */) {
                v4 = v6;
            } else {
                break;
            }
        }
    }
    return;
}
