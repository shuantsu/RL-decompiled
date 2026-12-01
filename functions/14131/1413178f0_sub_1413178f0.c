/* sub_1413178f0 @ 0x1413178f0
 * 455 bytes, 19 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141317900 __chkstk
 *   0x141317949 sub_1413181f0
 *   0x141317965 sub_1413181f0
 *   0x14131798e sub_1411f5a10
 *   0x1413179b2 memcpy (import)
 *   0x141317a04 sub_141317650
 *   0x141317a2f sub_1413175c0
 *   0x141317a42 sub_1413175c0
 *   0x141317a62 sub_1411f59d0
 *   0x141317a85 sub_1411f59d0
 *   0x141317aa0 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1413178f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413178f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413178f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_1413178f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413178f0_0) == 256, "");

struct s_1413178f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f5a10_0 * */
    uint64_t f0x8_64; /* struct s_1411f6fa0_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413178f0_32) == 52, "");

struct s_1411f5a10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f6fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413178f0 sub_1413178f0 (455 bytes)
// likely: the result (heuristic)
int32_t sub_1413178f0(struct s_1413178f0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1413178f0_32 *v1;
    void *v2, *v3, *v5, *v8;
    uint32_t v4, v6;
    uint64_t v7, v9;
    uint8_t local_e8[64];
    uint32_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint128_t local_80;
    uint8_t local_70[48];

    __chkstk();
    v1 = (struct s_1413178f0_32 *)a1->f0xf8_64;
    v2 = (void *)a6;
    local_a8 = 16;
    v3 = (void *)v1 + 84;
    local_a0 = *(uint128_u *)v3;
    sub_1413181f0(v1);
    local_90 = *(uint128_u *)v3;
    if (v1->f0x28_64 != 16) {
        sub_1413181f0(v1);
        local_80 = *(uint128_u *)v3;
        v4 = 48;
    } else {
        v4 = 32;
    }
    if ((uint32_t)sub_1411f5a10(v1->f0x0_64, local_70, &local_a8, &local_a0, v4) == 0 || local_a8 != v4) {
        return 0;
    }
    v5 = (void *)v1 + 52;
    memcpy(v5, local_70, v1->f0x28_64) /* likely */;
    v6 = v1->f0x30_32;
    *(uint128_u *)v3 = *(uint128_u *)(local_e8 + v1->f0x28_64 + 120);
    if (v6 == 0) {
        sub_1413175c0(v1, a2, a3);
        v7 = a5;
        sub_1413175c0(v1, a4, v7);
    } else {
        if (a2 != 0 || v2 != NULL || a4 != NULL) {
            if ((uint32_t)sub_141317650(v1, a2, a3, v2, a7, a4, a5) == 0) {
                return 0;
            }
        }
        if (a3 != 0) {
            v8 = (void *)v1 + 128;
            v9 = a1->f0xe8_64;
            sub_1413175c0(v1, v8, v9);
        }
    }
    if ((uint32_t)sub_1411f59d0(v1->f0x0_64, 0, 0, v5, 0, 0xffffffff) != 0) {
        if ((uint32_t)sub_1411f59d0(v1->f0x8_64, 0, 0, v5, 0, 0xffffffff) != 0) {
            return 1;
        }
    }
    return 0;
}
