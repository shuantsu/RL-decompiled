/* sub_140c3d150 @ 0x140c3d150
 * 454 bytes, 15 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3d21d lstrlenW (import)
 *   0x140c3d242 sub_14038f5c0
 *   0x140c3d252 memset (import)
 *   0x140c3d277 WideCharToMultiByte (import)
 *   0x140c3d2a8 sub_140324c10
 *   0x140c3d2be sub_140324c60
 *   0x140c3d2e6 sub_14038f780
 *   0x140c3d2f6 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140c3d150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3d150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d150_1) == 16, "");

struct s_140c3d150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3d150_0) == 12, "");

// 0x140c3d150 sub_140c3d150 (454 bytes)
// likely: that there is no result (heuristic)
void sub_140c3d150(struct s_140c3d150_0 *a1, struct s_140c3d150_1 *a2)
{
    uint32_t v1, v8;
    bool v2;
    int32_t v3;
    uint64_t v4, v5, v6, v7, v9;
    void *v10;
    uint32_t local_148;
    uint8_t local_144[132];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    local_b8 = u128(0x6977532031303120, 0x312e312f50545448);
    local_a8 = u128(0x736c6f636f746f72, 0x5020676e69686374);
    local_98 = u128(0x6f73626577203a65, 0x6461726770550a0d);
    local_88 = u128(0x6e6f697463656e6e, 0x6f430a0d74656b63);
    local_78 = u128(0x572d6365530a0d65, 0x646172677055203a);
    local_68 = u128(0x3a7470656363412d, 0x74656b636f536265);
    local_58 = 0xa0d0a0d732520;
    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    v3 = v2 ? 104 : v1 + 103;
    if (v2) {
        local_148 = 0;
        v4 = (uint64_t)&g_141a682c0;
        v5 = 0;
    } else {
        v4 = a1->f0x0_64;
        local_148 = 0;
        if (v4 == 0) {
            local_c0 = 0;
            v5 = 0;
            v6 = 0;
            goto L_b7;
        }
        v5 = 0;
    }
    v7 = lstrlenW(v4, 104) /* likely */;
    v8 = (v7 << 1) + 2;
    if (v8 < 129) {
        v6 = (uint64_t)local_144;
    } else {
        v6 = sub_14038f5c0(v8) /* likely */;
    }
    memset(v6, 0, v8) /* likely */;
    WideCharToMultiByte(local_148, 0, v4, (uint32_t)v7, v6, v8, v5, v5) /* likely */;
    local_c0 = v6;
L_b7:
    a2->f0x8_32 = v5;
    if (v3 > (int32_t)a2->f0xc_32) {
        a2->f0xc_32 = v3;
        v9 = a2->f0x0_64;
        if (v9 != 0 || v3 >= 1) {
            a2->f0x0_64 = sub_140324c10(v9, (uint32_t)v3, 8) /* likely */;
        }
    }
    sub_140324c60(a2->f0x0_64, &local_b8, v6) /* likely */;
    v10 = (void *)local_c0;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        if (local_c0 != (uint64_t)local_144) {
            sub_14038f780();
        }
    }
    return;
}
