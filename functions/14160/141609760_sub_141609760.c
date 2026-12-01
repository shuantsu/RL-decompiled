/* sub_141609760 @ 0x141609760
 * 350 bytes, 11 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416097a5 (indirect)
 *   0x141609836 (indirect)
 *   0x141609840 sub_14157ac90
 *   0x14160985d sub_141650600
 *   0x141609864 sub_141650390
 *   0x14160988e sub_141650600
 *   0x141609895 sub_141650390
 *   0x1416098a6 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141609760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141609760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141609760_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609760_0) == 48, "");

struct s_141609760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141609760_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609760_32) == 136, "");

struct s_141609760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141609760_34 * */
    uint8_t _pad_0x2e0[168];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609760_33) == 912, "");

struct s_141609760_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141609760_34) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141609760 sub_141609760 (350 bytes)
// likely: that there is no result (heuristic)
void sub_141609760(struct s_141609760_0 *a1, void *a2)
{
    void *v1, *v5;
    float v2, v3;
    struct s_141609760_32 *v4;
    uint32_t v6, v9;
    uint64_t v7, v8;
    uint8_t local_108[48];
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_28;

    local_28 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    VCALL(v1, 18)(v1, &local_b8) /* likely */;
    v2 = as_f32(local_b8);
    v3 = as_f32(local_b4);
    local_a0 = 0;
    local_80 = 0;
    local_60 = 0;
    local_40 = 0;
    local_d8 = 0;
    local_d0 = 0;
    v4 = (struct s_141609760_32 *)a1->f0x28_64;
    local_a8 = 4;
    local_88 = 4;
    local_68 = 4;
    local_48 = 4;
    local_98 = v_fconvert32to64x2((uint64_t)as_u32(v2));
    local_78 = v_fconvert32to64x2((uint64_t)as_u32(v3));
    local_58 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_b0) - v2));
    local_38 = v_fconvert32to64x2((uint64_t)as_u32(as_f32(local_ac) - v3));
    v5 = *(ptr_u *)(v4->f0x80_64 + 904);
    VCALL(v5, 12)(v5, &local_d8, 4, &local_a8, 1) /* likely */;
    sub_14157ac90(a2, local_c8);
    v6 = local_d8;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
    }
    v7 = (uint64_t)&local_28;
    v8 = 4;
    do {
        v7 = v7 - 32;
        v9 = *(uint32_u *)v7;
        if ((uint8_t)(v9 & 0x1f) < 10) goto continue_b9;
        if (((uint8_t)(v9 >> 9) & 1) == 0) {
            sub_141650390(v7);
        } else {
            sub_141650600(v7);
        }
    continue_b9:
        v8 = v8 - 1;
    } while (v8 != 0);
    __security_check_cookie(local_28 ^ (uint64_t)local_108) /* likely */;
    return;
}
