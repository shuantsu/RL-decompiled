/* sub_1415f2ce0 @ 0x1415f2ce0
 * 303 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f2d21 sub_1416469e0
 *   0x1415f2d74 sub_14140aa70
 *   0x1415f2dba sub_141543270
 *   0x1415f2dea sub_141543270
 *   0x1415f2dfa __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x14201fcc0 g_14201fcc0 addr|stored
 *   0x142047068 g_142047068 stored
 * interface:
 *   signature: i64@rax sub_1415f2ce0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f2ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f2ce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ce0_0) == 48, "");

struct s_1415f2ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416469e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ce0_32) == 136, "");

struct s_1416469e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f2ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f2ce0_33) == 36, "");

// 0x1415f2ce0 sub_1415f2ce0 (303 bytes)
// likely: the result (heuristic)
uint64_t sub_1415f2ce0(struct s_1415f2ce0_0 *a1, void *a2, int32_t a3, int32_t a4)
{
    struct s_1416469e0_0 *v1;
    struct s_1415f2ce0_33 *v2, *v3;
    uint32_t v4, v6;
    uint64_t v5;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_60;
    uint64_t local_58;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = *(ptr_u *)sub_1416469e0(v1, local_d8);
    local_b8 = 0x3f800000;
    local_98 = 0;
    local_a8 = 0x3f80000000000000;
    local_c8 = (uint64_t)&g_142047068;
    local_60 = (uint64_t)v1;
    local_58 = (uint64_t)v2;
    sub_14140aa70((void *)a1 + 64, &local_c8, (int64_t)a3, (int64_t)a4);
    if ((void *)local_d8 != a2) {
        if (v2 != NULL) {
            v2->f0x20_32 = (v2->f0x20_32 + 1) & 0x8fbfffff;
        }
        v3 = *(ptr_u *)a2;
        if (v3 != NULL) {
            if (((uint8_t)(uint64_t)v3 & 1) == 0) {
                v4 = v3->f0x20_32;
                if ((v4 & 0x3fffff) != 0) {
                    v3->f0x20_32 = v4 - 1;
                    sub_141543270(v3);
                }
            } else {
                *(ptr_u *)a2 = (void *)v3 - 1;
            }
        }
        *(ptr_u *)a2 = v2;
    }
    local_c8 = (uint64_t)&g_14201fcc0;
    if (v2 == NULL || ((uint8_t)(uint64_t)v2 & 1) != 0) {
        v5 = (uint64_t)&g_14201fcc0;
    } else {
        v6 = v2->f0x20_32;
        if ((v6 & 0x3fffff) == 0) {
            v5 = v6;
        } else {
            v2->f0x20_32 = v6 - 1;
            v5 = sub_141543270(v2);
        }
    }
    return v5;
}
