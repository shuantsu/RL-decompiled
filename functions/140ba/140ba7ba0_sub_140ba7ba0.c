/* sub_140ba7ba0 @ 0x140ba7ba0
 * 241 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba7bdd (indirect)
 *   0x140ba7c2b (indirect)
 *   0x140ba7c41 sub_140348940
 *   0x140ba7c7c sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d65450 u"PreSend overflowed: %i+%i>%i"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140ba7ba0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ba7ba0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140ba7ba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[388];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[496];
    uint64_t f0x380_64; /* pointer */
    uint8_t _pad_0x388[152];
    uint32_t f0x420_32;
    uint8_t _pad_0x424[3080];
    uint32_t f0x102c_32;
    uint8_t _pad_0x1030[144];
    uint32_t f0x10c0_32;
    uint8_t _pad_0x10c4[41248];
    uint32_t f0xb1e4_32;
    uint32_t f0xb1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7ba0_0) == 45548, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba7ba0 sub_140ba7ba0 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140ba7ba0(struct s_140ba7ba0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4;
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_2; // in the caller's frame: entry sp + 18

    if ((int32_t)((uint32_t)(a2 + 1) + (a1->f0x420_32 + a1->f0x10c0_32)) > (int32_t)(a1->f0x18c_32 << 3)) {
        VCALL(a1, 85)(a1, 0, 0) /* likely */;
    }
    if (a1->f0x420_32 == 0) {
        if (a1->f0xb1e4_32 != 0) {
            v1 = (void *)a1->f0x380_64;
            if (a1->f0xb1e8_32 != 0) {
                v2 = (uint64_t)a1 + 0xb1ec;
            } else {
                shadow_1 = 0;
                shadow_1_2 = 0;
                v2 = (uint64_t)&shadow_1;
            }
            VTCALL(v1, 1)((void *)a1 + 896, v2, 3) /* likely */;
        }
        sub_140348940((void *)a1 + 896, a1->f0x102c_32, 0x4000);
    }
    v3 = a1->f0x420_32;
    v4 = a1->f0x18c_32 << 3;
    if ((int32_t)(a1->f0x10c0_32 + 1 + v3 + (uint32_t)a2) > v4) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"PreSend overflowed: %i+%i>%i", v3, (uint32_t)a2, v4) /* likely */;
    }
    return;
}
