/* sub_140d1eac0 @ 0x140d1eac0
 * 165 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1eadd sub_140d1e600
 *   0x140d1eb09 (indirect)
 *   0x140d1eb1a (indirect)
 *   0x140d1eb40 (indirect)
 * tail calls:
 *   sub_140d22b00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd50 g_14250dd50 read 8
 * interface:
 *   signature: void sub_140d1eac0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d1eac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d1eac0_32 * */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_140d1eac0_33 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1eac0_1) == 116, "");

struct s_140d1eac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1eac0_32) == 180, "");

struct s_140d1eac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1eac0_33) == 76, "");

// 0x140d1eac0 sub_140d1eac0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140d1eac0(uint64_t a1, struct s_140d1eac0_1 *a2, uint32_t a3)
{
    struct s_140d1eac0_32 *v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_140d1eac0_33 *v5;

    if (a3 != 0) {
        v1 = (struct s_140d1eac0_32 *)a2->f0x0_64;
        if (v1 != NULL) {
            v1->f0xb0_32 = v1->f0xb0_32 & 0xfffffffb;
        }
        sub_140d1e600(__noarg, a2);
        sub_140d22b00((void *)a2 + 64, 0); return;
    }
    v2 = a2->f0x38_64;
    if (v2 != 0) {
        a2->f0x70_32 = a2->f0x70_32 | 1;
        v3 = *(ptr_u *)&g_14250dd50;
        VCALL(v3, 8)(v3, v2) /* likely */;
        v4 = *(ptr_u *)&g_14250dd50;
        VCALL(v4, 6)(v4, a2->f0x38_64) /* likely */;
        a2->f0x70_32 = a2->f0x70_32 & 0xfffffffe;
        a2->f0x38_64 = 0;
    }
    v5 = (struct s_140d1eac0_33 *)a2->f0x28_64;
    if (v5 != NULL) {
        if (v5->f0x48_32 != 0) {
            VCALL(v5, 0)(v5, 1) /* likely */;
            a2->f0x28_64 = 0;
            return;
        }
        v5->f0x44_32 = 1;
        a2->f0x28_64 = 0;
    }
    return;
}
