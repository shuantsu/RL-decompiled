/* sub_1409e51b0 @ 0x1409e51b0
 * 424 bytes, 14 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e51ef (indirect)
 *   0x1409e521f (indirect)
 *   0x1409e5256 (indirect)
 *   0x1409e5281 (indirect)
 *   0x1409e5318 sub_1409d4760
 *   0x1409e5331 sub_140a11f90
 *   0x1409e5348 sub_140a11ea0
 * structure: 4 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fef00 g_1424fef00 read 8
 * interface:
 *   signature: void sub_1409e51b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e51b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e51b0_1) == 48, "");

struct s_1409e51b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409d4760_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e51b0_0) == 160, "");

struct s_1409e51b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e51b0_32) == 288, "");

struct s_1409d4760_0; /* likely: accessed elsewhere (types.h) */

struct s_140a11ea0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409e51b0 sub_1409e51b0 (424 bytes)
// likely: that there is no result (heuristic)
void sub_1409e51b0(struct s_1409e51b0_0 *a1, struct s_1409e51b0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v10, v12;
    struct s_1409e51b0_32 *v11;
    uint8_t v13;
    uint32_t v14;
    struct s_1409d4760_0 *v15;
    struct s_140a11ea0_0 *v16;
    uint128_t local_58;
    uint128_t local_48;
    uint32_t local_38;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_0 = 2;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = (struct s_1409e51b0_32 *)shadow_3;
    if (v11 == NULL) {
        v12 = *(uint64_u *)&g_1424fef00;
    } else {
        v12 = v11->f0x118_64;
        if (v12 == 0) {
            v12 = *(uint64_u *)&g_1424fef00;
        }
    }
    v13 = shadow_0;
    if (v13 > 8) {
        v14 = 2;
    } else {
        switch ((uint64_t)v13) {
        case 0:
            v14 = 0;
            break;
        case 1:
            v14 = 1;
            break;
        case 2:
            v14 = 2;
            break;
        case 3:
            v14 = 3;
            break;
        case 4:
            v14 = 4;
            break;
        case 5:
            v14 = 5;
            break;
        case 6:
            v14 = 2;
            break;
        case 7:
            v14 = 10;
            break;
        case 8:
            v14 = 2;
            break;
        default:
            __unreachable();
        }
    }
    v15 = (struct s_1409d4760_0 *)a1->f0x98_64;
    local_38 = 0;
    local_58 = 0;
    local_48 = 0;
    v16 = (struct s_140a11ea0_0 *)sub_1409d4760(v15, 1, 0, v12, v14, &local_58);
    sub_140a11f90(v16, shadow_1 << 2);
    sub_140a11ea0(v16, shadow_1 << 1, v12, v14);
    return;
}
