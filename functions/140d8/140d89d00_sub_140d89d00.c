/* sub_140d89d00 @ 0x140d89d00
 * 319 bytes, 16 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d89d54 (indirect)
 *   0x140d89d6a sub_140d8bad0
 *   0x140d89daa sub_140324c10
 *   0x140d89dc8 memcpy (import)
 *   0x140d89df8 (indirect)
 *   0x140d89e0b sub_140324820
 *   0x140d89e1d sub_140324820
 *   0x140d89e38 void std::_Xbad_function_call(void) (import)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d89d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d89d00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89d00_1) == 16, "");

struct s_140d89d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d89d00_32 * */
    uint64_t f0x8_64; /* struct s_140d89d00_33 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89d00_0) == 24, "");

struct s_140d89d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89d00_32) == 12, "");

struct s_140d89d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d89d00_33) == 64, "");

// 0x140d89d00 sub_140d89d00 (319 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140d89d00(struct s_140d89d00_0 *a1, struct s_140d89d00_1 *a2, uint64_t a3)
{
    int32_t v1, v7;
    struct s_140d89d00_32 *v2;
    struct s_140d89d00_33 *v3, *v5;
    void *v4, *v9;
    uint64_t v6, v8, v10, v11;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[56];
    uint64_t local_28;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x8_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        v2 = (struct s_140d89d00_32 *)a1->f0x0_64;
        if ((int32_t)v2->f0x8_32 >= 1) {
            shadow_3 = (uint64_t)local_60;
            v3 = (struct s_140d89d00_33 *)a1->f0x8_64;
            local_28 = 0;
            v4 = (void *)v3->f0x38_64;
            if (v4 != NULL) {
                local_28 = VCALL(v4, 0)(v4, local_60, a3) /* likely */;
            }
            sub_140d8bad0(v2, *(uint64_u *)a1->f0x10_64, local_60);
            goto L_b12;
        }
    }
    v5 = (struct s_140d89d00_33 *)a1->f0x8_64;
    v6 = *(uint64_u *)a1->f0x10_64;
    shadow_3 = (uint64_t)&local_70;
    local_70 = 0;
    *(uint32_u *)local_68 = v1;
    *(uint32_u *)&local_68[4] = v1;
    if (v1 < 1) {
        v7 = v1;
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_70 = v8;
        v7 = *(uint32_u *)local_68;
    }
    if (v7 != 0) {
        memcpy(v8, a2->f0x0_64, (int64_t)v7 << 1) /* likely */;
    }
    local_78 = (uint64_t)&local_70;
    shadow_3 = v6;
    v9 = (void *)v5->f0x38_64;
    if (v9 == NULL) {
        std__Xbad_function_call(v9) /* likely */;
        __trap("bp");
    }
    VCALL(v9, 2)(v9, &local_70, &shadow_3) /* likely */;
    *(uint64_u *)local_68 = 0;
    v10 = local_70;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
L_b12:
    a2->f0x8_64 = 0;
    v11 = a2->f0x0_64;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
