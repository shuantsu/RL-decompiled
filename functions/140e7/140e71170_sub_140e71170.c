/* sub_140e71170 @ 0x140e71170
 * 447 bytes, 20 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e711c7 sub_140e70e70
 *   0x140e71329 void std::_Xlength_error(char const*) (import)
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7beb8 "invalid hash bucket count"
 * interface:
 *   signature: void sub_140e71170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0c430_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e71170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e71170_0) == 64, "");

struct s_140e71170_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140e71170_32 * */
            uint64_t f0x8_64; /* struct s_140e71170_32 * */
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e71170_32) == 20, "");

// 0x140e71170 sub_140e71170 (447 bytes)
// likely: that there is no result (heuristic)
void sub_140e71170(struct s_140e71170_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v7;
    uint64_t v2, v5;
    struct s_140e71170_32 *v3, *v4, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v9;

    if (a2 > 0x800000000000000) {
        std__Xlength_error("invalid hash bucket count") /* likely */;
        __trap("bp");
    }
    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)1 << ((uint8_t)((uint32_t)(63 - clz64((a2 - 1) | 1)) + 1) & 0x3f);
    sub_140e70e70((void *)a1 + 24, v2 << 1, v1);
    a1->f0x38_64 = v2;
    a1->f0x30_64 = v2 - 1;
    v3 = *(ptr_u *)a1->f0x8_64;
    if (v3 == v1) {
        return;
    }
    v4 = v3;
    do {
        v4 = (struct s_140e71170_32 *)v4->f0x0_64;
        v5 = (((((((((((uint64_t)v3->f0x10_8 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ v3->f0x11_8) * 0x100000001b3) ^ v3->f0x12_8) * 0x100000001b3) ^ v3->f0x13_8) * 0x100000001b3) & a1->f0x30_64) << 4) + a1->f0x18_64;
        v6 = *(ptr_u *)v5;
        if (v6 != v1) {
            v7 = (void *)(v5 + 8);
            v8 = *(ptr_u *)v7;
            v9 = v3->f0x10_32;
            if (v9 != v8->f0x10_32) {
                while (v6 != v8) {
                    v8 = (struct s_140e71170_32 *)v8->f0x8_64;
                    if (v9 == v8->f0x10_32) {
                        v10 = (struct s_140e71170_32 *)v8->f0x0_64;
                        v11 = (struct s_140e71170_32 *)v3->f0x8_64;
                        v11->f0x0_64 = (uint64_t)v4;
                        v12 = (struct s_140e71170_32 *)v4->f0x8_64;
                        v12->f0x0_64 = (uint64_t)v10;
                        v13 = (struct s_140e71170_32 *)v10->f0x8_64;
                        v13->f0x0_64 = (uint64_t)v3;
                        v10->f0x8_64 = (uint64_t)v12;
                        v4->f0x8_64 = (uint64_t)v11;
                        v3->f0x8_64 = (uint64_t)v13;
                        goto continue_b14;
                    }
                }
                v14 = (struct s_140e71170_32 *)v3->f0x8_64;
                v14->f0x0_64 = (uint64_t)v4;
                v15 = (struct s_140e71170_32 *)v4->f0x8_64;
                v15->f0x0_64 = (uint64_t)v8;
                v16 = (struct s_140e71170_32 *)v8->f0x8_64;
                v16->f0x0_64 = (uint64_t)v3;
                v8->f0x8_64 = (uint64_t)v15;
                v4->f0x8_64 = (uint64_t)v14;
                v3->f0x8_64 = (uint64_t)v16;
                *(ptr_u *)v5 = v3;
            } else {
                v17 = (struct s_140e71170_32 *)v8->f0x0_64;
                if (v17 != v3) {
                    v18 = (struct s_140e71170_32 *)v3->f0x8_64;
                    v18->f0x0_64 = (uint64_t)v4;
                    v19 = (struct s_140e71170_32 *)v4->f0x8_64;
                    v19->f0x0_64 = (uint64_t)v17;
                    v20 = (struct s_140e71170_32 *)v17->f0x8_64;
                    v20->f0x0_64 = (uint64_t)v3;
                    v17->f0x8_64 = (uint64_t)v19;
                    v4->f0x8_64 = (uint64_t)v18;
                    v3->f0x8_64 = (uint64_t)v20;
                }
                *(ptr_u *)v7 = v3;
            }
        } else {
            *(ptr_u *)v5 = v3;
            *(ptr_u *)(v5 + 8) = v3;
        }
    continue_b14:
        v3 = v4;
    } while (v3 != v1);
    return;
}
