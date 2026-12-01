/* sub_1412744d0 @ 0x1412744d0
 * 807 bytes, 15 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412744e2 __chkstk
 *   0x141274503 sub_14003b640
 *   0x141274514 sub_14003b340
 *   0x141274522 sub_14003b640
 *   0x141274531 sub_14003b640
 *   0x141274543 sub_14003b340
 *   0x141274551 sub_14003b640
 *   0x141274560 sub_14003b640
 *   0x14127456f sub_14003b640
 *   0x14127457e sub_14003b640
 *   0x141274590 sub_14003b340
 *   0x14127459e sub_14003b640
 *   0x1412745ba sub_14003b640
 *   0x1412745d2 sub_14003b340
 *   0x1412745e0 sub_14003b640
 *   0x1412745fa sub_14003b640
 *   0x141274612 sub_14003b340
 *   0x141274620 sub_14003b640
 *   0x14127463a sub_14003b640
 *   0x141274652 sub_14003b340
 *   0x14127466a sub_14003b640
 *   0x141274683 sub_14003b340
 *   0x14127469a sub_14003b640
 *   0x1412746b3 sub_14003b340
 *   0x1412746ca sub_14003b640
 *   0x1412746e3 sub_14003b340
 *   0x1412746fa sub_14003b640
 *   0x141274713 sub_14003b340
 *   0x141274722 sub_14003b640
 *   0x141274731 sub_14003b640
 *   0x141274740 sub_14003b640
 *   0x14127474f sub_14003b640
 *   0x141274762 sub_14003b340
 *   0x141274771 sub_14003b640
 *   0x141274780 sub_14003b640
 *   0x141274793 sub_14003b340
 *   0x1412747a2 sub_14003b640
 *   0x1412747b1 sub_14003b640
 *   0x1412747c3 sub_14003b340
 *   0x1412747df __security_check_cookie
 * structure: 7 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412744d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003b64d_1; /* likely: accessed elsewhere (types.h) */

// 0x1412744d0 sub_1412744d0 (807 bytes)
// likely: that there is no result (heuristic)
void sub_1412744d0(uint64_t a1, struct s_14003b64d_1 *a2)
{
    void *v1, *v5, *v10, *v11;
    uint64_t v2, v3, v4, v6, v7, v8, v9;
    uint128_t v12;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    __chkstk();
    sub_14003b640(&local_e8, a2, /*out rdi*/ &v1);
    sub_14003b340(local_48, &local_e8, v1);
    sub_14003b640(&local_e8, local_48);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b340(local_68, &local_e8, local_48);
    sub_14003b640(&local_e8, local_68);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b340(local_88, &local_e8, local_68);
    sub_14003b640(&local_e8, local_88);
    v2 = 7;
    do {
        sub_14003b640(&local_e8, &local_e8);
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_14003b340(local_a8, &local_e8, local_88);
    sub_14003b640(&local_e8, local_a8);
    v3 = 15;
    do {
        sub_14003b640(&local_e8, &local_e8);
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_14003b340(local_c8, &local_e8, local_a8);
    sub_14003b640(&local_e8, local_c8);
    v4 = 31;
    do {
        sub_14003b640(&local_e8, &local_e8, /*out rdi*/ &v5);
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_14003b340(&local_e8, &local_e8, v5);
    v6 = 128;
    do {
        sub_14003b640(&local_e8, &local_e8);
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_14003b340(&local_e8, &local_e8, local_c8);
    v7 = 32;
    do {
        sub_14003b640(&local_e8, &local_e8);
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_14003b340(&local_e8, &local_e8, local_c8);
    v8 = 16;
    do {
        sub_14003b640(&local_e8, &local_e8);
        v8 = v8 - 1;
    } while (v8 != 0);
    sub_14003b340(&local_e8, &local_e8, local_a8);
    v9 = 8;
    do {
        sub_14003b640(&local_e8, &local_e8);
        v9 = v9 - 1;
    } while (v9 != 0);
    sub_14003b340(&local_e8, &local_e8, local_88);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b340(&local_e8, &local_e8, local_68);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b340(&local_e8, &local_e8, local_48);
    sub_14003b640(&local_e8, &local_e8);
    sub_14003b640(&local_e8, &local_e8, /*out rdi*/ &v10);
    sub_14003b340(&local_e8, &local_e8, v10, /*out rsi*/ &v11);
    v12 = local_d8;
    *(uint128_u *)v11 = local_e8;
    *(uint128_u *)(v11 + 16) = v12;
    return;
}
