/* sub_14140a860 @ 0x14140a860
 * 363 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140a8ea sub_141408e30
 *   0x14140a96d sub_141477100
 *   0x14140a974 sub_141477b30
 *   0x14140a981 sub_14140a210
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14140a860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140a860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a860_0) == 36, "");

struct s_14140a860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64; /* struct s_141477100_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140a860_32) == 376, "");

struct s_141477100_0; /* likely: accessed elsewhere (types.h) */

// 0x14140a860 sub_14140a860 (363 bytes)
// likely: that there is no result (heuristic)
void sub_14140a860(struct s_14140a860_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11, v12;
    struct s_14140a860_32 *v7;
    struct s_141477100_0 *v8;
    void *v10;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = a3 - a2;
    v4 = 0;
    do {
        v5 = a1->f0x0_64 + v1;
        v6 = *(uint64_u *)(v5 + 8) + v2;
        if (a2 <= v2) {
            if (v2 < a3) goto L_14140a8d7;
            if (a2 < v2) goto continue_b14;
        }
        if (a2 >= v6) goto continue_b14;
    L_14140a8d7:
        v7 = *(ptr_u *)v5;
        v8 = (struct s_141477100_0 *)v7->f0x170_64;
        if (v8 == NULL) {
            v8 = (struct s_141477100_0 *)sub_141408e30(v7);
            a4 = shadow_3;
        }
        local_4c = a1->f0x20_32;
        local_70 = 0;
        local_68 = 0xffffffffffffffff;
        local_60 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 8;
        if (v2 > a2) {
            v9 = 0;
        } else {
            v9 = a2 - v2;
        }
        v10 = (void *)a1->f0x0_64;
        local_78 = v9;
        v11 = *(uint64_u *)(v10 + v1 + 8) - v9;
        local_60 = v9;
        v12 = v3 < v11 ? v3 : v11;
        local_70 = v12;
        local_58 = v12;
        if ((uint8_t)a4 == 0) {
            sub_141477b30(v8, &local_78);
        } else {
            sub_141477100(v8, &local_78);
        }
        v3 = v3 - local_70;
        sub_14140a210(v7);
        a3 = shadow_2;
        a4 = shadow_3;
    continue_b14:
        v4 = v4 + 1;
        v1 = v1 + 16;
        v2 = v6;
    } while (v4 < a1->f0x8_64);
    return;
}
