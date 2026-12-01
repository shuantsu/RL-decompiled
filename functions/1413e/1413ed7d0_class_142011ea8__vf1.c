/* class_142011ea8::vf1 @ 0x1413ed7d0
 * name: class_142011ea8::vf1 (vtable); C name class_142011ea8__vf1
 * 269 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ed80a sub_1413ed8e0
 *   0x1413ed838 strchr (import)
 *   0x1413ed861 strncpy_s (import)
 *   0x1413ed88b sub_1413ed8e0
 *   0x1413ed8c3 __security_check_cookie
 *   0x1413ed8d7 __report_rangecheckfailure
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142011ea8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142011ea8 vtable_142011ea8 [code]
 * interface:
 *   signature: i64@rax class_142011ea8__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011ea8; /* likely: a class, its layout is in types.h */

// 0x1413ed7d0 class_142011ea8__vf1 (269 bytes)
// likely: the result (heuristic)
uint64_t class_142011ea8__vf1(struct class_142011ea8 *this, uint64_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v3;
    uint64_t v2, v4, v5;
    bool v6;
    uint8_t local_e8[32];
    uint8_t local_c8[128];

    v1 = (void *)a5;
    if (a4 != 0) {
        v2 = 0;
        do {
            v3 = (void *)strchr(a2, 44) /* likely */;
            if (v3 == NULL) {
                v4 = a2;
            } else {
                v5 = (uint64_t)v3 - a2;
                v6 = v5 > 127;
                if (v6) continue;
                strncpy_s(local_c8, 127, a2, v5) /* likely */;
                if (v6) {
                    __report_rangecheckfailure();
                    __trap("bp");
                }
                *(uint8_t *)(local_e8 + v5 + 32) = 0;
                a2 = (uint64_t)local_c8;
                v4 = (uint64_t)v3 + 1;
            }
            v2 = sub_1413ed8e0(this, a2, a3, v1);
            if (v2 != 0) break;
            a2 = v4;
        } while (v3 != NULL);
    } else {
        v2 = sub_1413ed8e0(this, a2, a3, v1);
    }
    return v2;
}
