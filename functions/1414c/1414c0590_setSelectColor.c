/* setSelectColor @ 0x1414c0590
 * name: setSelectColor (registration table, likely)
 * registered (likely) as "setSelectColor" in the table at 0x142018490 (4 entries)
 * 201 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c05a9 (indirect)
 *   0x1414c0615 sub_141533e10
 *   0x1414c062c sub_14140a7f0
 *   0x1414c064e sub_14150d4a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void setSelectColor(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c0590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414c0590_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0590_0) == 64, "");

struct s_1414c0590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c0590_32) == 52, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

// 0x1414c0590 setSelectColor (201 bytes)
// likely: that there is no result (heuristic)
void setSelectColor(struct s_1414c0590_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1414c0590_32 *v4;
    uint32_t v5;
    struct s_141533e10_0 *v6;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 43) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 != 0 && (int32_t)a1->f0x38_32 >= 1) {
        v4 = (struct s_1414c0590_32 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533e10_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        *(uint32_u *)shadow_0 = (uint32_t)sub_141533e10(v6, v4);
        *(uint8_t *)&shadow_0[3] = 255;
        sub_14140a7f0(v3 + 104, shadow_0);
    }
    return;
}
