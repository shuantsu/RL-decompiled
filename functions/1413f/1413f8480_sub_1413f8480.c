/* sub_1413f8480 @ 0x1413f8480
 * 306 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f848e __chkstk
 *   0x1413f84c6 (indirect)
 *   0x1413f84f4 sub_141470be0
 *   0x1413f8515 (indirect)
 *   0x1413f853b (indirect)
 *   0x1413f8564 sub_141470ec0
 *   0x1413f8581 (indirect)
 *   0x1413f8589 sub_141470e20
 *   0x1413f859d __security_check_cookie
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i8@rax sub_1413f8480(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f8480_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f8480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8480_2) == 24, "");

struct s_1413f8480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8480_32) == 32, "");

// 0x1413f8480 sub_1413f8480 (306 bytes)
// likely: the result (heuristic)
int8_t sub_1413f8480(uint32_t a1, void *a2, struct s_1413f8480_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4, v6;
    struct s_1413f8480_32 *v5;
    uint64_t local_10a8;
    uint32_t local_1098;
    uint32_t local_1094;
    uint32_t local_1088;
    uint32_t local_1080;
    uint64_t local_1078;
    uint8_t local_1048[4096];

    __chkstk();
    v1 = a5;
    VCALL(a2, 6)(a2, &local_1098) /* likely */;
    v2 = 0;
    sub_141470be0(&local_1088, 3, local_1098, a1, local_1048, 4096);
    if (local_1088 != 0 && local_1080 != 0) {
        if (local_1078 != 0) {
            if ((uint8_t)VCALL(a2, 10)(a2) /* likely */ == 0) {
                v3 = 1;
                if (local_1094 == 0) {
                    v2 = v3;
                } else {
                    v4 = 0;
                    for (;;) {
                        if ((uint8_t)VCALL(a2, 7)(a2, local_1078) /* likely */ == 0) break;
                        v5 = (struct s_1413f8480_32 *)a3->f0x10_64;
                        local_10a8 = v1;
                        sub_141470ec0(&local_1088, v5->f0x8_64 * v4 + v5->f0x18_64, 0, a4);
                        v6 = v4 + 1;
                        if (v6 >= local_1094) {
                            v2 = v3;
                            goto L_b10;
                        }
                        v4 = v6;
                    }
                }
            }
        }
    }
L_b10:
    VCALL(a2, 0)(a2, 1) /* likely */;
    sub_141470e20(&local_1088);
    return v2;
}
