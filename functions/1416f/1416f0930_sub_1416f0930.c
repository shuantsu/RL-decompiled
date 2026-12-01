/* sub_1416f0930 @ 0x1416f0930
 * 435 bytes, 20 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f099a tolower (import)
 *   0x1416f09bd sub_1416f69d0
 *   0x1416f09ee sub_1416ef9d0
 *   0x1416f0a0b tolower (import)
 *   0x1416f0a27 sub_1416f69d0
 *   0x1416f0a4f sub_1416ef9d0
 *   0x1416f0a6b _time64 (import)
 *   0x1416f0a9c sub_1416e9160
 *   0x1416f0ab0 sub_1416ef760
 *   0x1416f0ac7 __security_check_cookie
 * structure: 11 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206201c ":%u"
 *   0x142062020 "Hostname in DNS cache was stale, zapped\n"
 * interface:
 *   signature: i64@rax sub_1416f0930(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416f0930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1416ef760_0 * */
    uint8_t _pad_0xc8[2716];
    uint32_t f0xb64_32;
    uint8_t _pad_0xb68[890];
    uint8_t f0xee2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0930_32) == 3811, "");

struct s_1416ef760_0; /* likely: accessed elsewhere (types.h) */

struct s_1416f0930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f0930_33) == 16, "");

// 0x1416f0930 sub_1416f0930 (435 bytes)
// likely: the result; parameter a3 (heuristic)
void *sub_1416f0930(void *a1, void *a2, uint32_t a3)
{
    struct s_1416f0930_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10;
    struct s_1416f0930_33 *v8;
    int32_t v11;
    uint32_t local_158;
    uint64_t local_150;
    uint8_t local_148;
    uint8_t local_147[271];

    v1 = *(ptr_u *)a1;
    v2 = 0xffffffffffffffff;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(a2 + v3) != 0) {
            v2 = v3;
        } else {
            break;
        }
    }
    if (v3 < 256) {
        if (v2 == -1) {
            v4 = (uint64_t)&local_148;
            goto L_b7;
        }
    } else {
        v3 = 255;
    }
    v4 = (uint64_t)&local_148;
    do {
        *(uint8_t *)v4 = (uint8_t)tolower(*(uint8_t *)(a2 - (uint64_t)&local_148 + v4)) /* likely */;
        v4 = v4 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
L_b7:
    v5 = a3;
    sub_1416f69d0(v4, 7, ":%u", v5) /* likely */;
    v6 = 0xffffffffffffffff;
    for (;;) {
        if (*(uint8_t *)((void *)&local_148 + v6 + 1) != 0) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    v7 = v6 + 2;
    v8 = (struct s_1416f0930_33 *)sub_1416ef9d0(v1->f0xc0_64, &local_148, v7) /* likely */;
    if (v8 == NULL) {
        if (v1->f0xee2_8 == (uint8_t)(uint64_t)v8) {
            return (void *)v8;
        }
        local_148 = (uint8_t)tolower((uint32_t)((uint64_t)v8 + 42)) /* likely */;
        sub_1416f69d0(local_147, (uint32_t)((uint64_t)v8 + 7), ":%u", v5) /* likely */;
        v9 = 0xffffffffffffffff;
        for (;;) {
            if (*(uint8_t *)((void *)&local_148 + v9 + 1) != 0) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
        v7 = v9 + 2;
        v8 = (struct s_1416f0930_33 *)sub_1416ef9d0(v1->f0xc0_64, &local_148, v7) /* likely */;
        if (v8 == NULL) {
            return (void *)v8;
        }
    }
    if (v1->f0xb64_32 != -1) {
        _time64(&local_150) /* likely */;
        v10 = v8->f0x8_64;
        v11 = v1->f0xb64_32;
        local_158 = v11;
        if (v10 != 0 && (int64_t)(local_150 - v10) >= v11) {
            sub_1416e9160(v1, "Hostname in DNS cache was stale, zapped\n") /* likely */;
            sub_1416ef760(v1->f0xc0_64, &local_148, v7) /* likely */;
            return NULL;
        }
    }
    return (void *)v8;
}
