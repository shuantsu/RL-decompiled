/* sub_1413b0ad0 @ 0x1413b0ad0
 * 278 bytes, 6 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b0bb6 sub_1413aebc0
 *   0x1413b0bc5 class_14200f718::~class_14200f718
 *   0x1413b0bd7 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14200f718 g_14200f718 stored
 * interface:
 *   signature: i64@rax sub_1413b0ad0(i64 a0@rcx, i64 a1@rdx, ...)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b0ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0ad0_0) == 24, "");

// 0x1413b0ad0 sub_1413b0ad0 (278 bytes)
// likely: the result (heuristic)
uint64_t sub_1413b0ad0(struct s_1413b0ad0_0 *a1, void *a2, ...)
{
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint128_t v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint32_t local_420;
    uint16_t local_41c;
    uint64_t local_418;
    uint64_t local_408;
    uint128_t local_400;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_248[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = *(uint128_u *)a1;
    v2 = a1->f0x10_64;
    local_428 = (uint64_t)&g_14200f718;
    v3 = ((uint64_t)&local_248[7] & 0xfffffffffffffff8) + 8;
    local_420 = 37;
    local_40 = v3;
    local_41c = 0xffff;
    local_418 = 0;
    local_408 = 0;
    local_3f0 = v2;
    local_3e8 = 0;
    local_3e0 = 0;
    local_3d8 = 0;
    local_3d0 = 0;
    *(uint64_u *)local_248 = 0;
    local_38 = (uint64_t)&local_40 - v3;
    local_438 = (uint64_t)a2;
    local_400 = v1;
    if (a2 == NULL) {
        local_430 = 0;
    } else {
        v4 = 0xffffffffffffffff;
        do {
            v4 = v4 + 1;
        } while (*(uint8_t *)(a2 + v4) != 0);
        local_430 = v4;
    }
    sub_1413aebc0(&local_428, &local_438, &shadow_2);
    v5 = local_418;
    class_14200f718__dtor((struct class_14200f718 *)&local_428);
    return v5;
}
