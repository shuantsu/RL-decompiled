/* sub_141003d90 @ 0x141003d90
 * 435 bytes, 17 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003ddf sub_14100ac00
 *   0x141003e16 sub_140faf500
 *   0x141003e6a sub_140faf500
 *   0x141003eba sub_140faf500
 *   0x141003efb (indirect)
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_141003d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141003d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003d90_0) == 88, "");

struct s_141003d90_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003d90_2) == 12, "");

struct s_141003d90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003d90_32) == 12, "");

// 0x141003d90 sub_141003d90 (435 bytes)
// likely: that there is no result (heuristic)
void sub_141003d90(struct s_141003d90_0 *a1, void *a2, struct s_141003d90_2 *a3)
{
    void *v1, *v3, *v16;
    uint64_t v2, v4, v8, v12;
    struct s_141003d90_32 *v5, *v9, *v13;
    uint128_t v6, v10, v14;
    float v7, v11, v15, v17, v18, v19;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a1->f0x50_64;
    if (v1 == NULL || (*(uint64_u *)v1 & 0x1c000000000) == 0) {
        return;
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    sub_14100ac00((void *)a1 + 64, &shadow_3, 38);
    v2 = a1->f0x48_32;
    v3 = (void *)a1->f0x40_64;
    v4 = shadow_3;
    while (v4 != (uint64_t)v3 + (v2 << 3)) {
        v5 = *(ptr_u *)v4;
        if (v5->f0x8_32 != 38) {
            v2 = (uint32_t)v2;
            break;
        }
        sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, v5, a2, /*out xmm0*/ &v6);
        v7 = as_f32((uint32_t)v6) + a3->f0x0_f32;
        v4 = shadow_3 + 8;
        shadow_3 = v4;
        a3->f0x0_f32 = v7;
        v2 = a1->f0x48_32;
        v3 = (void *)a1->f0x40_64;
    }
    v8 = (uint32_t)v2;
    if (v4 != (uint64_t)v3 + (v8 << 3)) {
        for (;;) {
            v9 = *(ptr_u *)v4;
            if (v9->f0x8_32 != 39) {
                v2 = (uint32_t)v8;
                break;
            }
            sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, v9, a2, /*out xmm0*/ &v10);
            v11 = as_f32((uint32_t)v10) + a3->f0x8_f32;
            v4 = shadow_3 + 8;
            shadow_3 = v4;
            a3->f0x8_f32 = v11;
            v8 = a1->f0x48_32;
            v3 = (void *)a1->f0x40_64;
            if (v4 == (uint64_t)v3 + (v8 << 3)) {
                v2 = v8;
                break;
            }
        }
    }
    v12 = (uint32_t)v2;
    while (v4 != (uint64_t)v3 + (v12 << 3)) {
        v13 = *(ptr_u *)v4;
        if (v13->f0x8_32 != 40) break;
        sub_140faf500(*(uint64_u *)&g_pGameSyncMgr, v13, a2, /*out xmm0*/ &v14);
        v15 = as_f32((uint32_t)v14) + a3->f0x4_f32;
        v4 = shadow_3 + 8;
        shadow_3 = v4;
        a3->f0x4_f32 = v15;
        v12 = a1->f0x48_32;
        v3 = (void *)a1->f0x40_64;
    }
    v16 = (void *)a1->f0x0_64;
    shadow_0 = 0;
    if ((uint8_t)VTCALL(v16, 31)(a1, &shadow_0) /* likely */ != 0) {
        v17 = as_f32(shadow_0) * 0.01f;
        v18 = v17 * a3->f0x8_f32;
        v19 = v17 * a3->f0x4_f32;
        a3->f0x0_f32 = v17 * a3->f0x0_f32;
        a3->f0x8_f32 = v18;
        a3->f0x4_f32 = v19;
    }
    return;
}
