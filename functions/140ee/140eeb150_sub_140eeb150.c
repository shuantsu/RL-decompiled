/* sub_140eeb150 @ 0x140eeb150
 * 469 bytes, 18 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeb1b4 TryEnterCriticalSection (import)
 *   0x140eeb1c5 EnterCriticalSection (import)
 *   0x140eeb1e3 sub_1402d7bd0
 *   0x140eeb203 sub_140324c10
 *   0x140eeb256 sub_140498d10
 *   0x140eeb275 sub_1402d7bd0
 *   0x140eeb298 sub_140324c10
 *   0x140eeb2ec sub_140498d10
 *   0x140eeb2f9 LeaveCriticalSection (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140eeb150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eeb150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb150_1) == 16, "");

struct s_140eeb150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eeb150_0) == 212, "");

// 0x140eeb150 sub_140eeb150 (469 bytes)
// likely: that there is no result (heuristic)
void sub_140eeb150(struct s_140eeb150_0 *a1, struct s_140eeb150_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v11, *v19;
    int32_t v5, v6, v7, v15, v16, v17;
    uint64_t v8, v9, v10, v12, v18;
    uint32_t v13, v14, v20, v21;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a1->f0xc8_64;
    v2 = v1 + (int64_t)(int32_t)a1->f0xd0_32 * 40;
    if (v1 == v2) {
        return;
    }
    v3 = v1 + 24;
    do {
        shadow_0 = 0xffffffff;
        shadow_2 = (uint64_t)a2 + 448;
        v4 = (void *)a2 + 456;
        if ((uint32_t)TryEnterCriticalSection(v4) /* likely */ == 0) {
            EnterCriticalSection(v4) /* likely */;
        }
        v5 = a2->f0x8_32;
        v6 = v5 + 1;
        a2->f0x8_32 = v6;
        v7 = a2->f0xc_32;
        if (v6 <= v7) {
            v8 = __clobbered_r8;
        } else {
            v9 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 48);
            a2->f0xc_32 = v9;
            v10 = a2->f0x0_64;
            if (v10 != 0 || (int32_t)v9 >= 1) {
                a2->f0x0_64 = sub_140324c10(v10, (uint32_t)(v9 * 3) << 4, 8) /* likely */;
                v8 = __clobbered_r8;
            } else {
                v8 = 48;
            }
        }
        v11 = (void *)a2->f0x0_64;
        v12 = (int64_t)v5 * 48 + (uint64_t)v11;
        if (v12 != 0) {
            v13 = *(uint32_u *)(v3 - 20);
            v14 = *(uint32_u *)(v3 - 16);
            *(uint32_u *)v12 = *(uint32_u *)v1;
            *(uint32_u *)(v12 + 4) = v13;
            *(uint32_u *)(v12 + 8) = v14;
            *(uint64_u *)(v12 + 12) = 0x3f800000;
            *(uint32_u *)(v12 + 20) = 0;
            *(uint128_u *)(v12 + 24) = *(uint128_u *)v3;
            sub_140498d10(&shadow_0, v12 + 40);
            v11 = (void *)a2->f0x0_64;
            v8 = __clobbered_r8;
        }
        v15 = a2->f0x8_32;
        v16 = v15 + 1;
        a2->f0x8_32 = v16;
        v17 = a2->f0xc_32;
        if (v16 > v17) {
            v18 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 48);
            a2->f0xc_32 = v18;
            v11 = (void *)a2->f0x0_64;
            if (v11 != NULL || (int32_t)v18 >= 1) {
                v11 = (void *)sub_140324c10(v11, (uint32_t)(v18 * 3) << 4, 8) /* likely */;
                a2->f0x0_64 = (uint64_t)v11;
                v8 = __clobbered_r8;
            } else {
                v8 = 48;
            }
        }
        v19 = v11 + (int64_t)v15 * 48;
        if (v19 != NULL) {
            v20 = *(uint32_u *)(v3 - 8);
            v21 = *(uint32_u *)(v3 - 4);
            *(uint32_u *)v19 = *(uint32_u *)(v3 - 12);
            *(uint32_u *)(v19 + 4) = v20;
            *(uint32_u *)(v19 + 8) = v21;
            *(uint64_u *)(v19 + 12) = 0x3f800000;
            *(uint32_u *)(v19 + 20) = 0;
            *(uint128_u *)(v19 + 24) = *(uint128_u *)v3;
            v19 = v19 + 40;
            sub_140498d10(&shadow_0, v19);
            v8 = __clobbered_r8;
        }
        LeaveCriticalSection(v4, v19, v8, v11) /* likely */;
        v1 = v1 + 40;
        v3 = v3 + 40;
    } while (v1 != v2);
    return;
}
