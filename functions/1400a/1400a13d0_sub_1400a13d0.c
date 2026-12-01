/* sub_1400a13d0 @ 0x1400a13d0
 * 245 bytes, 3 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a14d0, unwind sub_1400a1510
 * calls:
 *   0x1400a1401 sub_1400bd620
 *   0x1400a1417 sub_1400c4aa0
 *   0x1400a1428 sub_14038f5c0
 *   0x1400a146e sub_1400c4aa0
 *   0x1400a1485 sub_1400c4aa0
 *   0x1400a1493 sub_1400a9060
 *   0x1400a14b6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff84c "Min"
 *   0x141fff850 "Max"
 *   0x141fff854 "RandomNumberType"
 *   0x141fff865 "EquivalentTo"
 *   0x141fff872 "Mod"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x1420003d0 g_1420003d0 stored
 * interface:
 *   signature: i32@rax sub_1400a13d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct class_141ffeec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8 */

struct class_1420003d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x11_8, f0x18_64, f0x20_32 */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_1420003b0; /* likely: a class, its layout is in types.h */

// 0x1400a13d0 sub_1400a13d0 (245 bytes)
// likely: the result (heuristic)
int32_t sub_1400a13d0(void *a1, void *a2, struct class_141fff7e0 *a3, struct class_141fff7e0 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct class_141ffeec8 *v1;
    uint8_t v2;
    struct class_1420003d0 *v3;
    struct s_14009f190_1 *v4;
    uint32_t v5;
    struct class_141ffeec8 *v6;
    uint64_t v7;
    struct class_1420003b0 *v8;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_1400bd620(&local_48, "Min", a3, 1);
    v1 = (struct class_141ffeec8 *)sub_1400c4aa0(&local_48, "Max", a4, local_38);
    v2 = v1->f0x10_8;
    v3 = (struct class_1420003d0 *)sub_14038f5c0(40) /* likely */;
    v4 = (struct s_14009f190_1 *)a6;
    v5 = a5;
    v3->f0x8_64 = (uint64_t)"RandomNumberType";
    v3->f0x10_8 = v2;
    v3->f0x11_8 = 0;
    v3->vt = (void *)&g_1420003d0;
    v3->f0x20_32 = v5;
    v3->f0x18_64 = v1->f0x8_64;
    v1->f0x8_64 = (uint64_t)v3;
    v6 = (struct class_141ffeec8 *)sub_1400c4aa0(v1, "EquivalentTo", v4, v1->f0x10_8);
    v7 = sub_1400a9060(a1, a2, sub_1400c4aa0(v6, "Mod", a7, v6->f0x10_8));
    local_48 = (uint64_t)&g_141ffeec8;
    v8 = (struct class_1420003b0 *)local_40;
    if (v8 != NULL) {
        v8->vt->vf0_deleting_dtor(v8, 1) /* likely */;
    }
    return v7;
}
