/* sub_1410a8fb0 @ 0x1410a8fb0
 * 327 bytes, 20 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a8ff8 (indirect)
 *   0x1410a9017 sub_1410ab950
 *   0x1410a9040 sub_1410ab910
 *   0x1410a9099 (indirect)
 *   0x1410a90b4 sub_1410ab950
 *   0x1410a90d6 sub_1410ab910
 *   0x1410a90e7 SetEvent (import)
 * tail calls:
 *   SetEvent
 * structure: 12 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410a8fb0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23fb8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x85_8, f0x86_8, f0x88_8, f0x98_64, f0xb0_32, f0xc8_32, f0xcc_32, f0xe0_8 */

struct s_1410ab910_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a8fb0 sub_1410a8fb0 (327 bytes)
// likely: that there is no result (heuristic)
void sub_1410a8fb0(struct class_141f23fb8 *a1, uint32_t a2, uint64_t a3)
{
    uint8_t v1, v3, v5, v7;
    struct s_1410ab910_0 *v2, *v4, *v6, *v8;

    if (a2 != 1) {
        a1->f0xcc_32 = a2;
        v1 = a1->f0x85_8;
        a1->f0xc8_32 = (uint32_t)(a2 != 53) + 3;
        if (v1 != 0) {
            if ((uint8_t)a1->vt->vf2(a1) /* likely */ != 0) {
                if (a1->f0x86_8 != 0) goto L_b17;
                v2 = (struct s_1410ab910_0 *)a1->f0x60_64;
                a1->f0x86_8 = 1;
                sub_1410ab950(v2);
                goto L_b17;
            }
        }
        v3 = a1->f0x86_8;
        a1->f0x88_8 = 0;
        if (v3 != 0) {
            v4 = (struct s_1410ab910_0 *)a1->f0x60_64;
            a1->f0x86_8 = 0;
            sub_1410ab910(v4);
        }
    L_b17:
        if ((uint8_t)a3 != 0) {
            return;
        }
    } else {
        if (a1->f0xe0_8 == 0) {
            if (a1->f0xc8_32 != 3 || (uint8_t)a3 != 0) {
                return;
            }
            SetEvent(a1->f0x60_64, a1, a3) /* likely */; return;
        }
        a1->f0x98_64 = a1->f0x98_64 + a1->f0xb0_32;
        v5 = a1->f0x85_8;
        a1->f0xc8_32 = a2;
        a1->f0xcc_32 = a2;
        if (v5 != 0) {
            if ((uint8_t)a1->vt->vf2(a1) /* likely */ != 0) {
                if (a1->f0x86_8 != 0) {
                    SetEvent(a1->f0x60_64, a1) /* likely */;
                    return;
                }
                v6 = (struct s_1410ab910_0 *)a1->f0x60_64;
                a1->f0x86_8 = 1;
                sub_1410ab950(v6);
                SetEvent(a1->f0x60_64, a1) /* likely */;
                return;
            }
        }
        v7 = a1->f0x86_8;
        a1->f0x88_8 = 0;
        if (v7 != 0) {
            v8 = (struct s_1410ab910_0 *)a1->f0x60_64;
            a1->f0x86_8 = 0;
            sub_1410ab910(v8);
        }
    }
    SetEvent(a1->f0x60_64, a1) /* likely */;
    return;
}
