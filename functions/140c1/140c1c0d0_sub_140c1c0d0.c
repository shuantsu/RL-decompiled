/* sub_140c1c0d0 @ 0x140c1c0d0
 * 361 bytes, 12 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dec10
 * calls:
 *   0x140c1c123 sub_140324c10
 *   0x140c1c17d sub_140398300
 *   0x140c1c1a3 sub_1402d7bd0
 *   0x140c1c1c2 sub_140324c10
 *   0x140c1c201 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839d8 u"%i.%i.%i.%i"
 * interface:
 *   signature: i64@rax sub_140c1c0d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c1c0d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1c0d0_1) == 16, "");

struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

// 0x140c1c0d0 sub_140c1c0d0 (361 bytes)
// likely: the result (heuristic)
struct s_140c1c0d0_1 *sub_140c1c0d0(struct class_141d8bee0 *a1, struct s_140c1c0d0_1 *a2)
{
    int32_t v1, v4, v7, v8, v9, v10, v14;
    uint64_t v2, v11, v12, v13;
    uint32_t v3, v6;
    void *v5;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_48 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_48 = 1;
    v1 = a1->f0xc8_32;
    if (v1 >= 1) {
        a2->f0xc_32 = v1;
        a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v1 << 4), 8) /* likely */;
    }
    if ((int32_t)a1->f0xc8_32 < 1) {
        return a2;
    }
    v2 = 0;
    v3 = 1;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + a1->f0xc0_64);
        sub_140398300(&local_40, u"%i.%i.%i.%i", *(uint8_t *)(v5 + 0xb1fc), *(uint8_t *)(v5 + 0xb1fd), *(uint8_t *)(v5 + 0xb1fe), *(uint8_t *)(v5 + 0xb1ff)) /* likely */;
        v6 = v3 | 0xa;
        local_48 = v6;
        v7 = a2->f0x8_32;
        v8 = v7 + 1;
        a2->f0x8_32 = v8;
        v9 = a2->f0xc_32;
        if (v8 > v9) {
            v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 16);
            a2->f0xc_32 = v10;
            v11 = a2->f0x0_64;
            if (v11 != 0 || v10 >= 1) {
                a2->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
            }
        }
        v12 = ((int64_t)v7 << 4) + a2->f0x0_64;
        *(uint64_u *)v12 = 0;
        *(uint64_u *)v12 = local_40;
        local_40 = 0;
        *(uint32_u *)(v12 + 8) = *(uint32_u *)local_38;
        *(uint32_u *)(v12 + 12) = *(uint32_u *)&local_38[4];
        *(uint64_u *)local_38 = 0;
        v13 = local_40;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_40 = 0;
        }
        v14 = v4 + 1;
        v2 = v2 + 8;
        v3 = v6;
        v4 = v14;
    } while (v4 < (int32_t)a1->f0xc8_32);
    return a2;
}
