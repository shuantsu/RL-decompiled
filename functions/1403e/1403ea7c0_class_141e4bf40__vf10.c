/* class_141e4bf40::vf10 @ 0x1403ea7c0
 * name: class_141e4bf40::vf10 (vtable); C name class_141e4bf40__vf10
 * 374 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bdd00
 * calls:
 *   0x1403ea816 (indirect)
 *   0x1403ea82d sub_14038f5c0
 *   0x1403ea867 (indirect)
 *   0x1403ea8ae (indirect)
 *   0x1403ea8cc (indirect)
 *   0x1403ea8e5 sub_1403e9080
 *   0x1403ea8ff (indirect)
 *   0x1403ea919 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b7c260 g_141b7c260 stored
 * class: class_141e4bf40 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141e4bf40 vtable_141e4bf40 [code]
 * interface:
 *   signature: i64@rax class_141e4bf40__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ea7c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ea7c0_3) == 64, "");

struct class_141e4bf40; /* likely: a class, its layout is in types.h */

struct class_141b7c260; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x58_64 */

// 0x1403ea7c0 class_141e4bf40__vf10 (374 bytes)
// likely: the result (heuristic)
uint64_t class_141e4bf40__vf10(struct class_141e4bf40 *this, void *a2, uint64_t a3, struct s_1403ea7c0_3 *a4, uint32_t a5)
{
    uint32_t v1;
    struct class_141b7c260 *v2;
    void *v3, *v4, *v5, *v7, *v8;
    uint64_t v6;
    uint64_t local_98;
    uint8_t local_90[56];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = (uint64_t)a4;
    v1 = a5;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = (struct class_141b7c260 *)sub_14038f5c0(96) /* likely */;
        local_50 = (uint64_t)v2;
        if (v2 != NULL) {
            local_98 = (uint64_t)local_90;
            local_58 = 0;
            v3 = (void *)a4->f0x38_64;
            if (v3 != NULL) {
                local_58 = VCALL(v3, 0)(v3, local_90) /* likely */;
            }
            local_98 = (uint64_t)local_90;
            v2->vt = (void *)&g_141b7c260;
            v2->f0x8_64 = (uint64_t)a2;
            v2->f0x10_64 = a3;
            v2->f0x18_32 = v1;
            v4 = (void *)v2 + 32;
            local_48 = (uint64_t)v4;
            v2->f0x58_64 = 0;
            v5 = (void *)local_58;
            if (v5 != NULL) {
                v2->f0x58_64 = VCALL(v5, 0)(v5, v4) /* likely */;
                v5 = (void *)local_58;
            }
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, (void *)v5 != local_90) /* likely */;
                local_58 = 0;
            }
        }
        v6 = sub_1403e9080(this, a2, v2);
        v7 = (void *)a4->f0x38_64;
        if (v7 != NULL) {
            VCALL(v7, 4)(v7, v7 != a4) /* likely */;
            a4->f0x38_64 = 0;
        }
    } else {
        v8 = (void *)a4->f0x38_64;
        if (v8 != NULL) {
            VCALL(v8, 4)(v8, v8 != a4) /* likely */;
            a4->f0x38_64 = 0;
        }
        v6 = 0;
    }
    return v6;
}
