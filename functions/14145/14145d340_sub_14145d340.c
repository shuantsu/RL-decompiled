/* sub_14145d340 @ 0x14145d340
 * 393 bytes, 12 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145d3ac (indirect)
 *   0x14145d3c9 (indirect)
 *   0x14145d48d (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14145d340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14145d340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[864];
    uint64_t f0x378_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d340_0) == 896, "");

struct s_14145d340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145d340_1) == 12, "");

// 0x14145d340 sub_14145d340 (393 bytes)
// likely: that there is no result (heuristic)
void sub_14145d340(struct s_14145d340_0 *a1, struct s_14145d340_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v11, v13, v16;
    void *v2, *v6, *v9, *v10, *v12, *v14, *v15;

    v1 = a1->f0x8_64;
    if (v1 <= 71) {
        v2 = (void *)a1 + ((v1 * 3 + 6) << 2);
        *(uint64_u *)v2 = a2->f0x0_64;
        *(uint32_u *)(v2 + 8) = a2->f0x8_32;
        a1->f0x8_64 = a1->f0x8_64 + 1;
        return;
    }
    if (v1 != 72) {
        v3 = a1->f0x10_64;
        if (v1 >= v3) {
            v4 = a1->f0x378_64;
            v5 = v3 << 1;
            a1->f0x10_64 = v5;
            v6 = *(ptr_u *)&g_14251f348;
            a1->f0x378_64 = VCALL(v6, 11)(v6, v4, (v5 + (v3 << 2)) << 2) /* likely */;
        }
    } else {
        v7 = a1->f0x10_64;
        v8 = v7 << 1;
        a1->f0x10_64 = v8;
        v9 = (void *)a1->f0x0_64;
        if (v9 == NULL) {
            v10 = *(ptr_u *)&g_14251f348;
            v11 = VCALL(v10, 14)(v10, a1, (v8 + (v7 << 2)) << 2, 0) /* likely */;
        } else {
            v11 = VCALL(v9, 10)(v9, (v8 + (v7 << 2)) << 2, 0) /* likely */;
        }
        a1->f0x378_64 = v11;
        v12 = (void *)a1 + 24;
        v13 = 6;
        for (;;) {
            v14 = (void *)(v11 + 128);
            v15 = v12 + 128;
            *(uint128_u *)v11 = *(uint128_u *)v12;
            *(uint128_u *)(v11 + 16) = *(uint128_u *)(v12 + 16);
            *(uint128_u *)(v11 + 32) = *(uint128_u *)(v12 + 32);
            *(uint128_u *)(v11 + 48) = *(uint128_u *)(v12 + 48);
            *(uint128_u *)(v11 + 64) = *(uint128_u *)(v12 + 64);
            *(uint128_u *)(v11 + 80) = *(uint128_u *)(v12 + 80);
            *(uint128_u *)(v11 + 96) = *(uint128_u *)(v12 + 96);
            *(uint128_u *)(v11 + 112) = *(uint128_u *)(v12 + 112);
            if (v13 != 1) {
                v11 = (uint64_t)v14;
                v12 = v15;
                v13 = v13 - 1;
            } else {
                break;
            }
        }
        *(uint128_u *)v14 = *(uint128_u *)v15;
        *(uint128_u *)(v11 + 144) = *(uint128_u *)(v12 + 144);
        *(uint128_u *)(v11 + 160) = *(uint128_u *)(v12 + 160);
        *(uint128_u *)(v11 + 176) = *(uint128_u *)(v12 + 176);
        *(uint128_u *)(v11 + 192) = *(uint128_u *)(v12 + 192);
        *(uint128_u *)(v11 + 208) = *(uint128_u *)(v12 + 208);
    }
    v16 = a1->f0x378_64 + a1->f0x8_64 * 12;
    *(uint64_u *)v16 = a2->f0x0_64;
    *(uint32_u *)(v16 + 8) = a2->f0x8_32;
    a1->f0x8_64 = a1->f0x8_64 + 1;
    return;
}
