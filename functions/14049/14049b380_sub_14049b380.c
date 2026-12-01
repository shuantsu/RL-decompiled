/* sub_14049b380 @ 0x14049b380
 * 511 bytes, 28 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049b3a6 sub_1403a21c0
 *   0x14049b3cd wcslen (import)
 *   0x14049b3f9 sub_140324c10
 *   0x14049b415 memcpy (import)
 *   0x14049b42f sub_1403a6150
 *   0x14049b45c sub_14032f7f0
 *   0x14049b46f sub_140324820
 *   0x14049b482 sub_140324820
 *   0x14049b491 sub_1403a21c0
 *   0x14049b4ae wcslen (import)
 *   0x14049b4d7 sub_140324c10
 *   0x14049b4f3 memcpy (import)
 *   0x14049b50d sub_1403a6150
 *   0x14049b53a sub_14032f7f0
 *   0x14049b54d sub_140324820
 *   0x14049b560 sub_140324820
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba7208 u"NUM_IMAGE_REFLECTIONS"
 *   0x141ba7238 u"NUM_LIGHT_REFLECTIONS"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_14049b380(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14049b380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b380_32) == 12, "");

struct s_14049b380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049b380_33) == 12, "");

// 0x14049b380 sub_14049b380 (511 bytes)
// likely: that there is no result (heuristic)
void sub_14049b380(uint64_t a1, void *a2)
{
    void *v1, *v3, *v9;
    struct s_14049b380_32 *v2;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v13;
    struct s_14049b380_33 *v8;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a2 + 96;
    v2 = (struct s_14049b380_32 *)sub_1403a21c0(&local_68, 85);
    if (v2->f0x8_32 == 0) {
        v3 = (void *)&g_141a682c0;
        v4 = 0;
    } else {
        v3 = (void *)v2->f0x0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else if (*(uint16_u *)v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v4;
    *(uint32_u *)&local_70[4] = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_78 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"NUM_IMAGE_REFLECTIONS", 1);
    local_58 = shadow_2;
    local_50 = v5;
    local_78 = 0;
    *(uint32_u *)local_48 = v4;
    *(uint32_u *)&local_48[4] = v4;
    *(uint64_u *)local_70 = 0;
    sub_14032f7f0(v1, shadow_1, &local_58, 0);
    *(uint64_u *)local_48 = 0;
    v6 = local_50;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    local_60 = 0;
    v7 = local_68;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    v8 = (struct s_14049b380_33 *)sub_1403a21c0(&local_68, 85);
    if (v8->f0x8_32 == 0) {
        v9 = (void *)&g_141a682c0;
        v10 = 0;
    } else {
        v9 = (void *)v8->f0x0_64;
        if (v9 == NULL) {
            v10 = 0;
        } else if (*(uint16_u *)v9 == 0) {
            v10 = 0;
        } else {
            v10 = (uint32_t)(wcslen(v9) /* likely */ + 1);
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v10;
    *(uint32_u *)&local_70[4] = v10;
    if ((int32_t)v10 < 1) {
        v11 = 0;
    } else {
        v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_78 = v11;
    }
    if ((uint32_t)v10 != 0) {
        memcpy(v11, v9, (int64_t)(int32_t)v10 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"NUM_LIGHT_REFLECTIONS", 1);
    local_58 = shadow_2;
    local_50 = v11;
    local_78 = 0;
    *(uint32_u *)local_48 = v10;
    *(uint32_u *)&local_48[4] = v10;
    *(uint64_u *)local_70 = 0;
    sub_14032f7f0(v1, shadow_1, &local_58, 0);
    *(uint64_u *)local_48 = 0;
    v12 = local_50;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    local_60 = 0;
    v13 = local_68;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
