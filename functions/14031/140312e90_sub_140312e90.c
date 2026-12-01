/* sub_140312e90 @ 0x140312e90
 * 404 bytes, 25 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140312ee2 sub_1402d86e0
 *   0x140312f26 sub_140ddc960
 *   0x140312f38 (indirect)
 *   0x140312f6d sub_140ddc960
 *   0x140312f88 (indirect)
 *   0x140312fa5 sub_1402dae00
 *   0x140312fc0 sub_140ddc960
 *   0x140312fd2 (indirect)
 *   0x140312ff1 sub_140ddc960
 *   0x140313003 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * interface:
 *   signature: void sub_140312e90(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140312e90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312e90_0) == 56, "");

struct s_140312e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312e90_32) == 28, "");

// 0x140312e90 sub_140312e90 (404 bytes)
// likely: that there is no result (heuristic)
void sub_140312e90(struct s_140312e90_0 *a1)
{
    void *v1, *v4, *v6, *v8, *v10, *v12;
    int32_t v2;
    uint64_t v3, v5, v7, v9, v11;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    local_38 = (uint64_t)a1;
    local_30 = 0;
    local_2c = 1;
    v1 = (void *)a1 + 16;
    local_28 = (uint64_t)v1;
    local_20 = 0xffffffff;
    local_1c = 0;
    local_18 = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_30);
        v2 = local_1c;
    }
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_28 + 24)) break;
        v3 = ((int64_t)v2 << 5) + *(uint64_u *)local_38;
        *(uint64_u *)(v3 + 16) = 0;
        v4 = (void *)(v3 + 8);
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1423b8e90;
            if (v6 == NULL) {
                sub_140ddc960();
                v6 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v6, 4)(v6, v5) /* likely */;
            *(uint64_u *)v4 = 0;
        }
        local_20 = local_20 & ~local_2c;
        sub_1402d86e0(&local_30);
        v2 = local_1c;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_1423b8e90;
            if (v8 == NULL) {
                sub_140ddc960();
                v8 = *(ptr_u *)&g_1423b8e90;
            }
            a1->f0x0_64 = VCALL(v8, 3)(v8, v7, 0, 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        sub_1402dae00(v1, 0);
    }
    v9 = a1->f0x20_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1423b8e90;
        if (v10 == NULL) {
            sub_140ddc960();
            v10 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v10, 4)(v10, v9) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1423b8e90;
        if (v12 == NULL) {
            sub_140ddc960();
            v12 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v12, 4)(v12, v11) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
