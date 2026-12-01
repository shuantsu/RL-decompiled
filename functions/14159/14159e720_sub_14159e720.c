/* sub_14159e720 @ 0x14159e720
 * 396 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159e773 (indirect)
 *   0x14159e7c5 (indirect)
 *   0x14159e80a (indirect)
 *   0x14159e81c sub_141360210
 *   0x14159e842 (indirect)
 *   0x14159e854 sub_141360210
 *   0x14159e894 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_14159e720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159e720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e720_0) == 104, "");

struct s_14159e720_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159e720_2) == 104, "");

// 0x14159e720 sub_14159e720 (396 bytes)
// likely: that there is no result (heuristic)
void sub_14159e720(struct s_14159e720_0 *a1, void *a2, struct s_14159e720_2 *a3)
{
    void *v1, *v6, *v11, *v12;
    float v2, v3, v4, v5, v7, v8, v9, v10;
    uint8_t v13;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    *(uint8_t *)a2 = 0;
    v1 = (void *)a1->f0x60_64;
    local_88 = 0x3f800000;
    local_78 = 0x3f80000000000000;
    VCALL(v1, 62)(v1, &local_68, &local_88) /* likely */;
    v2 = as_f32(local_60);
    v3 = as_f32(local_68);
    if (!f32_unordered(v2, v3) && !f32_lessgreater(v2, v3)) {
        v4 = as_f32(local_5c);
        v5 = as_f32(local_64);
        if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) {
            return;
        }
    }
    if (a3 == NULL) {
        return;
    }
    v6 = (void *)a3->f0x60_64;
    local_88 = 0x3f800000;
    local_78 = 0x3f80000000000000;
    VCALL(v6, 62)(v6, &local_58, &local_88) /* likely */;
    v7 = as_f32(local_50);
    v8 = as_f32(local_58);
    if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
        v9 = as_f32(local_4c);
        v10 = as_f32(local_54);
        if (!f32_unordered(v9, v10) && !f32_lessgreater(v9, v10)) {
            return;
        }
    }
    v11 = (void *)a1->f0x60_64;
    local_88 = 0x3f800000;
    local_78 = 0x3f80000000000000;
    VCALL(v11, 61)(v11, &local_88) /* likely */;
    sub_141360210(&local_88, &local_48, &local_68);
    v12 = (void *)a3->f0x60_64;
    local_88 = 0x3f800000;
    local_78 = 0x3f80000000000000;
    VCALL(v12, 61)(v12, &local_88, &local_68) /* likely */;
    sub_141360210(&local_88, &local_38, &local_58);
    if (!(as_f32(local_3c) >= as_f32(local_34))) {
        v13 = 0;
        *(uint8_t *)a2 = v13;
        return;
    }
    if (as_f32(local_2c) >= as_f32(local_44)) {
        if (as_f32(local_30) >= as_f32(local_48)) {
            if (as_f32(local_40) >= as_f32(local_38)) {
                v13 = 1;
                *(uint8_t *)a2 = v13;
                return;
            }
        }
    }
    v13 = 0;
    *(uint8_t *)a2 = v13;
    return;
}
