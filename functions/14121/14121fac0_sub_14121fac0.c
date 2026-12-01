/* sub_14121fac0 @ 0x14121fac0
 * 189 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121faca __chkstk
 *   0x14121fb04 sub_1411ec540
 *   0x14121fb15 sub_1411ec790
 *   0x14121fb1f (indirect)
 *   0x14121fb2e sub_14121f750
 *   0x14121fb38 sub_1411ec540
 *   0x14121fb44 sub_1411ec2e0
 *   0x14121fb63 (indirect)
 *   0x14121fb6f sub_14121f750
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14121fac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121fac0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121fac0_1) == 32, "");

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x14121fac0 sub_14121fac0 (189 bytes)
// likely: that there is no result (heuristic)
void sub_14121fac0(uint64_t a1, struct s_14121fac0_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_1411ec2e0_0 *v3;
    int32_t v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a2->f0x0_32;
    v2 = v1 & 0x1000;
    if (v2 != 0) {
        shadow_1 = a1;
        a1 = (uint64_t)&shadow_1;
    }
    if (((uint8_t)v1 & 6) == 0) {
        sub_14121f750(a1, ((fn_t)a2->f0x18_64)() /* likely */, v2) /* likely */;
        return;
    }
    v3 = *(ptr_u *)a1;
    if ((int32_t)sub_1411ec540(v3) >= 1) {
        v4 = 0;
        for (;;) {
            shadow_2 = sub_1411ec790(v3, v4);
            sub_14121f750(&shadow_2, ((fn_t)a2->f0x18_64)(v3) /* likely */, v2) /* likely */;
            v5 = v4 + 1;
            if (v5 < (int32_t)sub_1411ec540(v3)) {
                v4 = v5;
            } else {
                break;
            }
        }
    }
    sub_1411ec2e0(v3);
    *(uint64_u *)a1 = 0;
    return;
}
