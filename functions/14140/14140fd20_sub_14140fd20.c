/* sub_14140fd20 @ 0x14140fd20
 * 557 bytes, 29 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140fde3 sub_1413b47a0
 *   0x14140fe06 sub_1413b43e0
 *   0x14140fef0 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14140fd20(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140fd20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140fd20_0) == 9, "");

struct s_14140fd20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140fd20_1) == 132, "");

// 0x14140fd20 sub_14140fd20 (557 bytes)
// likely: that there is no result (heuristic)
void sub_14140fd20(struct s_14140fd20_0 *a1, struct s_14140fd20_1 *a2, uint8_t a3)
{
    uint8_t v1, v12, v14;
    uint64_t v2, v3, v4, v6;
    uint32_t v5, v7, v8, v11;
    void *v9, *v10, *v13;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    local_40 = 0xffffffffffffffff;
    local_48 = (uint64_t)&a1->f0x8_8;
    local_38 = 0;
    local_30 = 0;
    v1 = a1->f0x8_8;
    local_30 = 0;
    v2 = (int8_t)v1 < 0 ? (uint32_t)9 : 1;
    local_38 = v2;
    v3 = (uint64_t)&a1->f0x8_8 + v2;
    v4 = v2 + 2;
    v5 = ((uint32_t)*(uint8_t *)(v3 + 1) << 8) | *(uint8_t *)v3;
    local_38 = v4;
    a2->f0x4c_32 = v5;
    if ((v1 & 2) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 2;
        local_30 = 0;
        v6 = (uint64_t)&a1->f0x8_8 + v4;
        v4 = v2 + 4;
        v7 = ((uint32_t)*(uint8_t *)(v6 + 1) << 8) | *(uint8_t *)v6;
        local_38 = v4;
        a2->f0x50_32 = v7;
    }
    if ((v1 & 4) == 0) {
        v8 = 0;
        v9 = (void *)a1 + 8;
    } else {
        a2->f0x62_16 = a2->f0x62_16 | 4;
        sub_1413b47a0(&local_48, (void *)a2 + 32);
        v8 = local_30;
        v4 = local_38;
        v9 = (void *)local_48;
    }
    if ((v1 & 8) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 8;
        sub_1413b43e0(&local_48, a2);
        v8 = local_30;
        v4 = local_38;
        v9 = (void *)local_48;
    }
    if ((v1 & 0x10) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 0x10;
        if (v8 != 0) {
            v4 = v4 + 1;
            local_38 = v4;
        }
        local_30 = 0;
        v10 = v9 + v4;
        v4 = v4 + 2;
        v11 = ((uint32_t)*(uint8_t *)(v10 + 1) << 8) | *(uint8_t *)v10;
        local_38 = v4;
        a2->f0x48_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) / 65535.0f;
        v8 = 0;
    }
    if ((v1 & 0x20) == 0) {
        a2->f0x78_64 = 0;
    } else {
        if (v8 != 0) {
            v4 = v4 + 1;
            local_38 = v4;
        }
        a2->f0x78_64 = (uint64_t)&a1->f0x8_8 + v4;
        do {
            local_30 = 0;
            v12 = *(uint8_t *)(v9 + v4);
            v4 = v4 + 1;
            local_38 = v4;
        } while (v12 != 0);
        v8 = 0;
    }
    if ((v1 & 0x40) != 0) {
        a2->f0x62_16 = a2->f0x62_16 | 0x40;
        if (v8 != 0) {
            v4 = v4 + 1;
            local_38 = v4;
        }
        local_30 = 0;
        v13 = v9 + v4;
        a2->f0x60_16 = ((uint16_t)*(uint8_t *)(v13 + 1) << 8) | *(uint8_t *)v13;
        local_38 = v4 + 2;
    }
    if ((int8_t)v1 > -1) {
        a2->f0x70_64 = 0;
    } else {
        VCALL(a1, 11)(a1, a2, &local_48, (void *)a1 + 8, a3) /* likely */;
    }
    a2->f0x80_32 = 0;
    v14 = v1 & 1;
    if (((v1 >> 1) & 1) == 0) {
        a2->f0x80_32 = v14 != 0;
    } else if (v14 != 0) {
        a2->f0x80_32 = 2;
    }
    return;
}
