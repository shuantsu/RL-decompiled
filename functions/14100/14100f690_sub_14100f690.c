/* sub_14100f690 @ 0x14100f690
 * 901 bytes, 23 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100f6cb sub_14100ea60
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14100f690(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fab840_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14100f690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100f690_0) == 16, "");

// 0x14100f690 sub_14100f690 (901 bytes)
// likely: the result (heuristic)
uint8_t sub_14100f690(struct s_14100f690_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v11, v13, v15, v16, v17, v18;
    void *v10, *v12, *v14;

    v1 = a1->f0x8_32;
    v2 = a2;
    if (a2 < v1) {
        a1->f0x8_32 = a2;
        return 1;
    }
    v3 = a1->f0xc_32;
    if (a2 > v3) {
        v4 = sub_14100ea60(a1, a2 - v3);
        if ((uint8_t)v4 == 0) {
            return v4;
        }
    }
    if (v1 >= a2) {
        a1->f0x8_32 = a2;
        return 1;
    }
    v5 = v2 - v1;
    if (v5 < 4) {
        v6 = v1;
    } else {
        v7 = ((v5 - 4) >> 2) + 1;
        v6 = v1 + (v7 << 2);
        v8 = (uint64_t)v1 * 136;
        do {
            v9 = a1->f0x0_64 + v8;
            if (v9 != 0) {
                *(uint64_u *)(v9 + 48) = 0;
                *(uint32_u *)(v9 + 56) = 0;
                *(uint32_u *)(v9 + 60) = 0x3f800000;
                *(uint32_u *)(v9 + 64) = 0x3f800000;
                *(uint64_u *)(v9 + 68) = 0x3f800000;
                *(uint64_u *)(v9 + 76) = 0;
                *(uint64_u *)(v9 + 84) = 0;
                *(uint32_u *)(v9 + 92) = 0x42c80000;
                *(uint32_u *)(v9 + 96) = 0x3f800000;
                *(uint32_u *)(v9 + 100) = 0x3f800000;
                *(uint32_u *)(v9 + 104) = 0xffffffff;
                *(uint32_u *)(v9 + 108) = 0;
                *(uint64_u *)(v9 + 112) = 0;
                *(uint64_u *)(v9 + 120) = 0x3f800000;
                *(uint32_u *)(v9 + 128) = 0;
            }
            v10 = (void *)a1->f0x0_64;
            if ((uint64_t)v10 + 136 + v8 != 0) {
                v11 = v8 + (uint64_t)v10;
                *(uint64_u *)(v11 + 184) = 0;
                *(uint32_u *)(v11 + 192) = 0;
                *(uint32_u *)(v11 + 196) = 0x3f800000;
                *(uint32_u *)(v11 + 200) = 0x3f800000;
                *(uint64_u *)(v11 + 204) = 0x3f800000;
                *(uint64_u *)(v11 + 212) = 0;
                *(uint64_u *)(v11 + 220) = 0;
                *(uint32_u *)(v11 + 228) = 0x42c80000;
                *(uint32_u *)(v11 + 232) = 0x3f800000;
                *(uint32_u *)(v11 + 236) = 0x3f800000;
                *(uint32_u *)(v11 + 240) = 0xffffffff;
                *(uint32_u *)(v11 + 244) = 0;
                *(uint64_u *)(v11 + 248) = 0;
                *(uint64_u *)(v11 + 256) = 0x3f800000;
                *(uint32_u *)(v11 + 264) = 0;
            }
            v12 = (void *)a1->f0x0_64;
            if ((uint64_t)v12 + 272 + v8 != 0) {
                v13 = v8 + (uint64_t)v12;
                *(uint64_u *)(v13 + 320) = 0;
                *(uint32_u *)(v13 + 328) = 0;
                *(uint32_u *)(v13 + 332) = 0x3f800000;
                *(uint32_u *)(v13 + 336) = 0x3f800000;
                *(uint64_u *)(v13 + 340) = 0x3f800000;
                *(uint64_u *)(v13 + 348) = 0;
                *(uint64_u *)(v13 + 356) = 0;
                *(uint32_u *)(v13 + 364) = 0x42c80000;
                *(uint32_u *)(v13 + 368) = 0x3f800000;
                *(uint32_u *)(v13 + 372) = 0x3f800000;
                *(uint32_u *)(v13 + 376) = 0xffffffff;
                *(uint32_u *)(v13 + 380) = 0;
                *(uint64_u *)(v13 + 384) = 0;
                *(uint64_u *)(v13 + 392) = 0x3f800000;
                *(uint32_u *)(v13 + 400) = 0;
            }
            v14 = (void *)a1->f0x0_64;
            if ((uint64_t)v14 + 408 + v8 != 0) {
                v15 = v8 + (uint64_t)v14;
                *(uint64_u *)(v15 + 456) = 0;
                *(uint32_u *)(v15 + 464) = 0;
                *(uint32_u *)(v15 + 468) = 0x3f800000;
                *(uint32_u *)(v15 + 472) = 0x3f800000;
                *(uint64_u *)(v15 + 476) = 0x3f800000;
                *(uint64_u *)(v15 + 484) = 0;
                *(uint64_u *)(v15 + 492) = 0;
                *(uint32_u *)(v15 + 500) = 0x42c80000;
                *(uint32_u *)(v15 + 504) = 0x3f800000;
                *(uint32_u *)(v15 + 508) = 0x3f800000;
                *(uint32_u *)(v15 + 512) = 0xffffffff;
                *(uint32_u *)(v15 + 516) = 0;
                *(uint64_u *)(v15 + 520) = 0;
                *(uint64_u *)(v15 + 528) = 0x3f800000;
                *(uint32_u *)(v15 + 536) = 0;
            }
            v8 = v8 + 544;
            v7 = v7 - 1;
        } while (v7 != 0);
        if (v6 >= v2) {
            a1->f0x8_32 = a2;
            return 1;
        }
    }
    v16 = v6 * 136;
    v17 = v2 - v6;
    do {
        v18 = a1->f0x0_64 + v16;
        if (v18 != 0) {
            *(uint64_u *)(v18 + 48) = 0;
            *(uint32_u *)(v18 + 56) = 0;
            *(uint32_u *)(v18 + 60) = 0x3f800000;
            *(uint32_u *)(v18 + 64) = 0x3f800000;
            *(uint64_u *)(v18 + 68) = 0x3f800000;
            *(uint64_u *)(v18 + 76) = 0;
            *(uint64_u *)(v18 + 84) = 0;
            *(uint32_u *)(v18 + 92) = 0x42c80000;
            *(uint32_u *)(v18 + 96) = 0x3f800000;
            *(uint32_u *)(v18 + 100) = 0x3f800000;
            *(uint32_u *)(v18 + 104) = 0xffffffff;
            *(uint32_u *)(v18 + 108) = 0;
            *(uint64_u *)(v18 + 112) = 0;
            *(uint64_u *)(v18 + 120) = 0x3f800000;
            *(uint32_u *)(v18 + 128) = 0;
        }
        v16 = v16 + 136;
        v17 = v17 - 1;
    } while (v17 != 0);
    a1->f0x8_32 = a2;
    return 1;
}
