/* sub_140f37cb0 @ 0x140f37cb0
 * 393 bytes, 21 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f37cd9 sub_140e9d520
 *   0x140f37cf7 sub_140e9d520
 *   0x140f37d5a sub_1402d7bd0
 *   0x140f37d79 sub_140324c10
 *   0x140f37dce sub_140324c10
 *   0x140f37ddf memcpy (import)
 *   0x140f37e06 sub_140324c10
 *   0x140f37e16 sub_140324820
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f37cb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f37cb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37cb0_1) == 16, "");

struct s_140f37cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37cb0_32) == 140, "");

struct s_140f37cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f37cb0_33) == 152, "");

// 0x140f37cb0 sub_140f37cb0 (393 bytes)
// likely: that there is no result (heuristic)
void sub_140f37cb0(void *a1, struct s_140f37cb0_1 *a2)
{
    void *v1, *v5;
    struct s_140f37cb0_32 *v2;
    struct s_140f37cb0_33 *v3;
    uint32_t v4, v8, v13;
    uint64_t v6, v14;
    int32_t v7, v9, v10, v11, v12;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1 + 272;
    v2 = (struct s_140f37cb0_32 *)sub_140e9d520(v1);
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0x88_32 < 1) {
        return;
    }
    v3 = (struct s_140f37cb0_33 *)sub_140e9d520(v1);
    if (v3->f0x90_64 != 0) {
        return;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((int32_t)v3->f0x88_32 < 1) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v5 = NULL;
        v9 = 0;
        do {
            shadow_0 = v3->f0x80_64 + v6;
            v10 = v7 + 1;
            *(uint32_u *)local_30 = v10;
            if (v10 <= (int32_t)v8) goto continue_b9;
            v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, v8, 1);
            *(uint32_u *)&local_30[4] = v11;
            if (v5 != NULL || v11 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)v11, 8) /* likely */;
                local_38 = (uint64_t)v5;
                v8 = v11;
            } else {
                v8 = v11;
            }
        continue_b9:
            *(uint8_t *)(v5 + v7) = *(uint8_t *)shadow_0;
            v12 = v9 + 1;
            v6 = v6 + 1;
            v7 = v10;
            v9 = v12;
        } while (v9 < (int32_t)v3->f0x88_32);
        v4 = v10;
    }
    if ((void *)a2 != &local_38) {
        a2->f0x8_32 = 0;
        v13 = a2->f0xc_32;
        if ((int32_t)v4 < 1) {
            if (v13 != 0) {
                a2->f0xc_32 = 0;
                v14 = a2->f0x0_64;
                if (v14 != 0) {
                    a2->f0x0_64 = sub_140324c10(v14, 0, 8) /* likely */;
                }
            }
        } else {
            if (v13 != v4) {
                a2->f0xc_32 = v4;
                a2->f0x0_64 = sub_140324c10(a2->f0x0_64, v4, 8) /* likely */;
            }
            memcpy(a2->f0x0_64, v5, (int64_t)(int32_t)v4) /* likely */;
            a2->f0x8_32 = v4;
        }
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
