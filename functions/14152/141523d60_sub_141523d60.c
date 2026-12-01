/* sub_141523d60 @ 0x141523d60
 * 252 bytes, 20 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141523df0 sub_14138e660
 * tail calls:
 *   sub_14135f720
 *   sub_14151f960
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141523d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141523d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141523d60_33 * */
    uint8_t _pad_0x28[264];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523d60_32) == 312, "");

struct s_141523d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint64_t f0x628_64; /* pointer */
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523d60_33) == 1592, "");

// 0x141523d60 sub_141523d60 (252 bytes)
// likely: that there is no result (heuristic)
void sub_141523d60(void *a1, uint64_t a2)
{
    void *v1, *v6;
    struct s_141523d60_32 *v2;
    struct s_141523d60_33 *v3, *v9;
    uint64_t v4, v7, v10;
    int32_t v5;
    bool v8;

    v1 = a1 - 16;
    v2 = *(ptr_u *)v1;
    v3 = (struct s_141523d60_33 *)v2->f0x20_64;
    v4 = v3->f0x630_64;
    if (v2->f0x130_64 == 0) {
        v5 = 0xffffffff;
    } else if (v4 == 0) {
        v5 = 0xffffffff;
    } else {
        v6 = (void *)v3->f0x628_64;
        v7 = 0;
        v5 = 0;
        while (*(uint64_u *)(v6 + (v7 << 3)) != (uint64_t)v2) {
            v7 = (uint32_t)(v5 + 1);
            if (v7 >= v4) {
                v5 = 0xffffffff;
                break;
            }
            v5 = v7;
        }
    }
    if (a2 == 0) {
        if (v5 >= 0) {
            sub_14151f960(v2->f0x20_64 + 1576, (int64_t)v5); return;
        }
    } else {
        if (v5 != -1) {
            return;
        }
        v8 = v2 == NULL;
        if (!v8) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v9 = *(ptr_u *)(*(uint64_u *)v1 + 32);
        sub_14138e660((void *)v9 + 1576, (void *)v9 + 1576, v9->f0x630_64 + 1);
        v10 = v9->f0x628_64 + ((v9->f0x630_64 - 1) << 3);
        if (v10 != 0) {
            if (!v8) {
                v2->f0x8_32 = v2->f0x8_32 + 1;
            }
            *(ptr_u *)v10 = v2;
        }
        if (!v8) {
            sub_14135f720(v2); return;
        }
    }
    return;
}
