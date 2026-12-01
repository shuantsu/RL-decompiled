/* sub_1412c4490 @ 0x1412c4490
 * 623 bytes, 5 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c44a2 __chkstk
 *   0x1412c454b sub_140083390
 *   0x1412c456d sub_140082240
 *   0x1412c4582 sub_140083390
 *   0x1412c459f sub_140081900
 *   0x1412c45b0 sub_140083390
 *   0x1412c45d9 sub_140082ac0
 *   0x1412c45f7 sub_1400833c0
 *   0x1412c4610 sub_140081900
 *   0x1412c462d sub_1400823a0
 *   0x1412c4659 sub_140081900
 *   0x1412c4678 sub_1400823a0
 *   0x1412c4691 sub_140081900
 *   0x1412c46ae sub_1400823a0
 *   0x1412c46c7 sub_140082c60
 *   0x1412c46d6 sub_14000b700
 *   0x1412c46e6 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412c4490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c4490_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[63];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c4490_2) == 64, "");

struct s_1412c4490_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c4490_3) == 64, "");

struct s_140082c6d_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c4490 sub_1412c4490 (623 bytes)
// likely: that there is no result (heuristic)
void sub_1412c4490(uint64_t a1, uint64_t a2, struct s_1412c4490_2 *a3, struct s_1412c4490_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v11, v12;
    int32_t v6, v8;
    uint64_t local_528;
    uint8_t local_518[64];
    uint8_t local_4d8[1152];

    __chkstk();
    v1 = (void *)a6;
    local_528 = a1;
    v2 = (uint64_t)local_4d8 - ((uint32_t)(uint64_t)local_518 & 0x3f);
    v3 = v2 + 1088;
    *(uint64_u *)v3 = -a4->f0x0_64;
    *(uint64_u *)(v2 + 1096) = ~a4->f0x8_64;
    *(uint64_u *)(v2 + 1104) = ~a4->f0x10_64;
    *(uint64_u *)(v2 + 1112) = ~a4->f0x18_64;
    *(uint64_u *)(v2 + 1120) = ~a4->f0x20_64;
    *(uint64_u *)(v2 + 1128) = ~a4->f0x28_64;
    *(uint64_u *)(v2 + 1136) = ~a4->f0x30_64;
    *(uint64_u *)(v2 + 1144) = ~a4->f0x38_64;
    sub_140083390(v2, v3, 0);
    v4 = a5;
    v5 = v2 + 1024;
    sub_140082240(v5, a2, v1, a4, v4);
    sub_140083390(v2, v5, 1);
    sub_140081900(v3, v5, a4, v4, 1);
    sub_140083390(v2, v3, 2);
    v6 = 3;
    do {
        sub_140082ac0(v3, v5, a4, v4, v2, v6, /*out rdi*/ &v7);
        v8 = (uint32_t)v7 + 1;
        v6 = v8;
    } while (v6 < 16);
    sub_1400833c0(v3, v2, (uint32_t)a3->f0x3f_8 >> 4);
    sub_140081900(v3, v3, a4, v4, 4, /*out rdi*/ &v9);
    sub_1400823a0(v3, v3, v2, a4, v4, (uint32_t)v9 & 0xf);
    do {
        sub_140081900(v3, v3, a4, v4, 4, /*out rdi*/ &v10);
        sub_1400823a0(v3, v3, v2, a4, v4, (uint32_t)v10 >> 4);
        sub_140081900(v3, v3, a4, v4, 4, /*out rdi*/ &v11);
        sub_1400823a0(v3, v3, v2, a4, v4, (uint32_t)v11 & 0xf, /*out rsi*/ &v12);
    } while ((int64_t)(v12 - 1) > -1);
    sub_140082c60(local_528, v3, a4, v4);
    sub_14000b700(local_518, 1216);
    return;
}
