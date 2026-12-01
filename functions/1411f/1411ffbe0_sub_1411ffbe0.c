/* sub_1411ffbe0 @ 0x1411ffbe0
 * 197 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ffbea __chkstk
 *   0x1411ffc16 sub_1411f8750
 *   0x1411ffc23 sub_1411ff430
 *   0x1411ffc4e sub_1411f7790
 *   0x1411ffc88 sub_1411f87a0
 *   0x1411ffc97 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f591fc "SHA1"
 * interface:
 *   signature: i32@rax sub_1411ffbe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ffbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ffbe0_0) == 36, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ffbe0 sub_1411ffbe0 (197 bytes)
// likely: the result (heuristic)
int32_t sub_1411ffbe0(struct s_1411ffbe0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct s_1411f87a0_0 *v1;
    bool v2;
    uint32_t v3;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;

    __chkstk();
    v1 = (struct s_1411f87a0_0 *)sub_1411f8750(a2, "SHA1", a3);
    sub_1411ff430(a1, 0);
    v2 = a4 == NULL;
    if (!v2) {
        *(uint32_u *)a4 = 0;
    }
    if (v1 == NULL) {
        v3 = 0;
    } else if ((uint32_t)sub_1411f7790(a1->f0x18_64, (int64_t)(int32_t)a1->f0x20_32, &local_48, 0, v1, 0) == 0) {
        v3 = 0;
    } else {
        v3 = ((((((uint32_t)local_45 << 8) | local_46) << 8) | local_47) << 8) | local_48;
        if (!v2) {
            *(uint32_u *)a4 = 1;
        }
    }
    sub_1411f87a0(v1);
    return v3;
}
