/* sub_140eeb490 @ 0x140eeb490
 * 480 bytes, 15 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeb504 TryEnterCriticalSection (import)
 *   0x140eeb515 EnterCriticalSection (import)
 *   0x140eeb533 sub_1402d7bd0
 *   0x140eeb553 sub_140324c10
 *   0x140eeb5ac sub_140498d10
 *   0x140eeb5cb sub_1402d7bd0
 *   0x140eeb5ee sub_140324c10
 *   0x140eeb634 sub_140498d10
 *   0x140eeb641 LeaveCriticalSection (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140eeb490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eeb490_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb490_2) == 20, "");

struct s_140eeb490_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb490_1) == 16, "");

struct s_140eeb490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[40];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb490_0) == 164, "");

// 0x140eeb490 sub_140eeb490 (480 bytes)
// likely: that there is no result (heuristic)
void sub_140eeb490(struct s_140eeb490_0 *a1, struct s_140eeb490_1 *a2, struct s_140eeb490_2 *a3, uint32_t a4)
{
    float v1, v4;
    uint32_t v2, v3;
    void *v5, *v12, *v20;
    int32_t v6, v7, v8, v16, v17, v18;
    uint64_t v9, v10, v11, v13, v19;
    uint128_t v14, v15;
    uint8_t local_68[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0xa0_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)a4)) * a1->f0x74_f32;
    v2 = a3->f0x10_32;
    v3 = a3->f0x4_32;
    v4 = v1 - a1->f0x74_f32;
    shadow_3 = 0xffffffff;
    shadow_0 = (uint64_t)a2 + 448;
    v5 = (void *)a2 + 456;
    if ((uint32_t)TryEnterCriticalSection(v5) /* likely */ == 0) {
        EnterCriticalSection(v5) /* likely */;
    }
    v6 = a2->f0x8_32;
    v7 = v6 + 1;
    a2->f0x8_32 = v7;
    v8 = a2->f0xc_32;
    if (v7 <= v8) {
        v9 = __clobbered_r8;
    } else {
        v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 48);
        a2->f0xc_32 = v10;
        v11 = a2->f0x0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 * 3) << 4, 8) /* likely */;
            v9 = __clobbered_r8;
        } else {
            v9 = 48;
        }
    }
    v12 = (void *)a2->f0x0_64;
    v13 = (int64_t)v6 * 48 + (uint64_t)v12;
    if (v13 != 0) {
        *(uint32_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[12] = 0x3f800000;
        v14 = insert128(*(uint128_u *)local_68, as_u32(v4), 0, 32);
        v15 = insert128(v_shuffle32x4(v14, v14, 1, 0, 6, 7), v3, 0, 32);
        *(uint128_u *)v13 = v_shuffle32x4(v15, v15, 1, 0, 6, 7);
        *(uint64_u *)(v13 + 16) = 0;
        *(uint128_u *)(v13 + 24) = *(uint128_u *)((void *)a3 + 24);
        sub_140498d10(&shadow_3, v13 + 40);
        v12 = (void *)a2->f0x0_64;
        v9 = __clobbered_r8;
    }
    v16 = a2->f0x8_32;
    v17 = v16 + 1;
    a2->f0x8_32 = v17;
    v18 = a2->f0xc_32;
    if (v17 > v18) {
        v19 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 48);
        a2->f0xc_32 = v19;
        v12 = (void *)a2->f0x0_64;
        if (v12 != NULL || (int32_t)v19 >= 1) {
            v12 = (void *)sub_140324c10(v12, (uint32_t)(v19 * 3) << 4, 8) /* likely */;
            a2->f0x0_64 = (uint64_t)v12;
            v9 = __clobbered_r8;
        } else {
            v9 = 48;
        }
    }
    v20 = v12 + (int64_t)v16 * 48;
    if (v20 != NULL) {
        *(float_u *)v20 = v1;
        *(uint32_u *)(v20 + 4) = v2;
        *(uint32_u *)(v20 + 8) = 0;
        *(uint64_u *)(v20 + 12) = 0x3f800000;
        *(uint32_u *)(v20 + 20) = 0;
        *(uint128_u *)(v20 + 24) = *(uint128_u *)((void *)a3 + 24);
        v20 = v20 + 40;
        sub_140498d10(&shadow_3, v20);
        v9 = __clobbered_r8;
    }
    LeaveCriticalSection(v5, v20, v9, v12) /* likely */;
    return;
}
