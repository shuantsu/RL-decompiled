/* class_141dfd910::vf2 @ 0x141380f90
 * name: class_141dfd910::vf2 (vtable); C name class_141dfd910__vf2
 * 309 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141380fb6 sub_1413c3cb0
 *   0x141380fe9 sub_1413b4ee0
 *   0x141380ffc sub_140004660
 *   0x141381028 sub_1413b4ee0
 *   0x14138103b sub_140004660
 *   0x141381051 sub_1413810d0
 *   0x14138106c sub_1413b5370
 *   0x141381087 sub_1413b5370
 *   0x141381091 sub_1400060b0
 *   0x1413810a7 sub_1413810d0
 *   0x1413810b7 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200caa0 "GFx_InflateWrapper() inflateInit() returned %d"
 *   0x14200cad0 "GFx_InflateWrapper() Inflate() returned %d"
 *   0x14200cb00 "GFx_InflateWrapper() InflateEnd() return %d"
 * class: class_141dfd910 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141dfd910 vtable_141dfd910 [code]
 * interface:
 *   signature: void class_141dfd910__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141380f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141380f90_1) == 88, "");

struct class_141dfd910; /* likely: a class, its layout is in types.h */

// 0x141380f90 class_141dfd910__vf2 (309 bytes)
// likely: that there is no result (heuristic)
void class_141dfd910__vf2(struct class_141dfd910 *this, struct s_141380f90_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v4;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_38[32];

    v1 = sub_1413c3cb0(&local_98, this, a3, a4);
    if ((uint32_t)v1 == 0) {
        local_98 = (uint64_t)local_38;
        local_90 = (uint32_t)sub_1413b4ee0(a2, local_38, 32);
        v2 = sub_140004660(&local_98, 2);
        if ((uint32_t)v2 != 1) {
            for (;;) {
                if ((uint32_t)v2 != 0) break;
                local_98 = (uint64_t)local_38;
                local_90 = (uint32_t)sub_1413b4ee0(a2, local_38, 32);
                v2 = sub_140004660(&local_98, 2);
                if ((uint32_t)v2 == 1) goto L_b8;
            }
            sub_1413810d0(a2, "GFx_InflateWrapper() Inflate() returned %d", (uint32_t)v2) /* likely */;
            v3 = local_90;
            if (v3 == 0) goto L_b10;
            sub_1413b5370(a2, a2->f0x54_32 - a2->f0x50_32 + a2->f0x4c_32 - v3);
        }
    L_b8:
        v4 = local_90;
        if (v4 != 0) {
            sub_1413b5370(a2, a2->f0x54_32 - a2->f0x50_32 + a2->f0x4c_32 - v4);
        }
    L_b10:
        v1 = sub_1400060b0(&local_98);
        if ((uint32_t)v1 == 0) {
            return;
        }
        v5 = (uint64_t)"GFx_InflateWrapper() InflateEnd() return %d";
    } else {
        v5 = (uint64_t)"GFx_InflateWrapper() inflateInit() returned %d";
    }
    sub_1413810d0(a2, v5, (uint32_t)v1) /* likely */;
    return;
}
