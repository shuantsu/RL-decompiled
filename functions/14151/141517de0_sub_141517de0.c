/* sub_141517de0 @ 0x141517de0
 * 353 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517e8f (indirect)
 *   0x141517ed0 sub_14135f700
 *   0x141517ee2 sub_141517c70
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201a678 g_14201a678 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141517de0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141517de0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct class_3992 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517de0_0) == 32, "");

struct s_141517de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517de0_1) == 28, "");

struct class_14201a678; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x18_64, f0x20_32 */

// 0x141517de0 sub_141517de0 (353 bytes)
// likely: that there is no result (heuristic)
void sub_141517de0(struct s_141517de0_0 *a1, struct s_141517de0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5, v14, v15;
    uint32_t v4, v6, v7, v11, v13;
    void *v8;
    struct class_14201a678 *v9, *v10;
    bool v12;
    uint32_t local_28;
    uint64_t local_24;
    uint8_t local_1c;
    uint32_t local_18;

    a1->f0x0_32 = a3;
    a1->f0x4_64 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_32 = 0xff00;
    local_28 = a3;
    local_24 = 0;
    local_1c = 0;
    local_18 = 0xff00;
    if (a2->f0x18_32 != 0) {
        a2->f0x10_64 = a2->f0x10_64 + 1;
    }
    v1 = a2->f0x10_64;
    a2->f0x18_32 = 0;
    v2 = a2->f0x0_64;
    v3 = v2 + v1;
    v4 = ((((((uint32_t)*(uint8_t *)(v3 + 3) << 8) | *(uint8_t *)(v3 + 2)) << 8) | *(uint8_t *)(v3 + 1)) << 8) | *(uint8_t *)v3;
    v5 = v1 + 4;
    a2->f0x10_64 = v5;
    if ((a1->f0x0_32 & 0x20000) == 0) {
        v6 = v4;
    } else {
        a2->f0x18_32 = 0;
        v7 = *(uint8_t *)(v5 + v2);
        a2->f0x10_64 = v1 + 5;
        a1->f0x8_32 = v7;
        v6 = v4 - 1;
    }
    v8 = *(ptr_u *)&g_14251f348;
    v9 = (struct class_14201a678 *)VCALL(v8, 10)(v8, 40, 0) /* likely */;
    if (v9 != NULL) {
        v9->f0x10_64 = 0;
        v9->vt = (void *)&g_141dfa7f0;
        v9->vt = (void *)&g_14201a678;
        v9->f0x8_32 = 1;
        v9->f0x18_64 = 0;
        v9->f0x20_32 = 0;
    }
    v10 = (struct class_14201a678 *)a1->f0x18_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    a1->f0x18_64 = (uint64_t)v9;
    sub_141517c70(v9, a2, v6);
    v11 = *(uint32_u *)(a1->f0x18_64 + 24);
    v12 = v11 == v6;
    if (v12) {
        return;
    }
    if (v6 <= v11) {
        a2->f0x10_64 = a2->f0x10_64 - (v11 - v6);
    } else {
        if (v12) {
            return;
        }
        v13 = a2->f0x18_32;
        v14 = a2->f0x10_64;
        v15 = v6 - v11;
        do {
            if (v13 != 0) {
                v14 = v14 + 1;
            }
            v14 = v14 + 1;
            v13 = 0;
            v15 = v15 - 1;
        } while (v15 != 0);
        a2->f0x18_32 = 0;
        a2->f0x10_64 = v14;
    }
    return;
}
