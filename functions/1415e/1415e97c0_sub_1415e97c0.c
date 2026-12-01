/* sub_1415e97c0 @ 0x1415e97c0
 * 240 bytes, 17 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e97f8 sub_1416253e0
 *   0x1415e9822 (indirect)
 *   0x1415e9852 sub_141622a80
 *   0x1415e9873 sub_141543270
 *   0x1415e989b sub_141543270
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142534be0 g_142534be0 read 8
 *   0x142534be8 g_142534be8 read 4
 * interface:
 *   signature: void sub_1415e97c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e97c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e97c0_2) == 24, "");

struct s_1415e97c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e97c0_1) == 177, "");

struct s_1416253e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415e97c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e97c0_32) == 36, "");

struct s_1415e97c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e97c0_33) == 177, "");

// 0x1415e97c0 sub_1415e97c0 (240 bytes)
// likely: that there is no result (heuristic)
void sub_1415e97c0(uint64_t a1, struct s_1415e97c0_1 *a2, struct s_1415e97c0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2;
    struct s_1415e97c0_32 *v3;
    void *v4;
    bool v5;
    uint32_t v6, v7;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint8_t local_10;

    v1 = a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    *(uint64_u *)local_18 = 0;
    local_10 = 0;
    if (a5 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 0;
        v3 = NULL;
    } else {
        v2 = sub_1416253e0(a6);
        v3 = *(ptr_u *)local_18;
        local_10 = v2;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142534be0)(*(int32_u *)&g_142534be8 + v1, local_18, (uint8_t)v2) /* likely */;
        v3 = *(ptr_u *)local_18;
    }
    if (*(uint8_t *)(local_28 + 176) == 0) {
        v4 = (void *)local_20;
        v5 = v3 == NULL;
        if (!v5) {
            v3->f0x20_32 = v3->f0x20_32 + 1;
            v3->f0x20_32 = v3->f0x20_32 & 0x8fbfffff;
        }
        sub_141622a80(v4, v3);
        if (!v5 && ((uint8_t)(uint64_t)v3 & 1) == 0) {
            v6 = v3->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v3->f0x20_32 = v6 - 1;
                sub_141543270(v3);
            }
        }
        v3 = *(ptr_u *)local_18;
    }
    if (v3 != NULL && (*(uint8_t *)local_18 & 1) == 0) {
        v7 = v3->f0x20_32;
        if ((v7 & 0x3fffff) != 0) {
            v3->f0x20_32 = v7 - 1;
            sub_141543270(v3);
        }
    }
    return;
}
