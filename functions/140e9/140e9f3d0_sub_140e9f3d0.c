/* sub_140e9f3d0 @ 0x140e9f3d0
 * 558 bytes, 24 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f78b0
 * calls:
 *   0x140e9f45c sub_14038e730
 *   0x140e9f47e memmove (import)
 *   0x140e9f49c char const* std::ctype<char>::tolower(char*, char const*) const (import)
 *   0x140e9f4b8 (indirect)
 *   0x140e9f4f6 sub_1417096b8
 *   0x140e9f579 _invoke_watson (import)
 *   0x140e9f580 sub_1417096b8
 *   0x140e9f5c2 _invoke_watson (import)
 *   0x140e9f5cf sub_1417096b8
 *   0x140e9f5df __security_check_cookie
 *   0x140e9f5f8 sub_140f7bc20
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140e9f3d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9f3d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f3d0_1) == 32, "");

struct s_140e9f3d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f3d0_0) == 16, "");

// 0x140e9f3d0 sub_140e9f3d0 (558 bytes)
// likely: the result (heuristic)
struct s_140e9f3d0_1 *sub_140e9f3d0(struct s_140e9f3d0_0 *a1, struct s_140e9f3d0_1 *a2, uint64_t a3, uint64_t a4)
{
    bool v1;
    uint64_t v2, v8, v10;
    void *v3, *v4, *v5, *v6, *v7, *v9, *v11;
    uint32_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];

    local_78 = (uint64_t)a2;
    local_98 = 0;
    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 15;
    a2->f0x0_8 = 0;
    local_98 = 1;
    v1 = a3 == a4;
    if (v1) {
        return a2;
    }
    *(uint128_u *)local_90 = 0;
    local_80 = 0;
    v2 = a4 - a3;
    if (v1) {
        v3 = NULL;
        v4 = *(ptr_u *)local_90;
        v5 = NULL;
        v6 = NULL;
    } else {
        if (v2 > 0x7fffffffffffffff) {
            sub_140f7bc20();
            __trap("bp");
        }
        v4 = (void *)sub_14038e730(v2);
        *(ptr_u *)local_90 = v4;
        v3 = v4 + v2;
        local_80 = (uint64_t)v3;
        memmove(v4, a3, v2) /* likely */;
        *(ptr_u *)&local_90[8] = v3;
        v5 = v4;
        v6 = v3;
    }
    std__ctype_char__tolower_char_ptr_char_const_ptr_const(a1->f0x8_64, v4, v3) /* likely */;
    v7 = (void *)a1->f0x0_64;
    VCALL(v7, 4)(v7, local_70, v4, v4 + ((uint64_t)v3 - (uint64_t)v5)) /* likely */;
    if ((void *)a2 != local_70) {
        v8 = a2->f0x18_64;
        if (v8 >= 16) {
            v9 = (void *)a2->f0x0_64;
            if (v8 + 1 >= 4096) {
                if ((uint64_t)v9 - *(uint64_u *)(v9 - 8) - 8 > 31) goto L_b15;
            }
            sub_14038f780();
        }
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 15;
        a2->f0x0_8 = 0;
        *(uint128_u *)a2 = *(uint128_u *)local_70;
        *(uint128_u *)&a2->f0x10_64 = *(uint128_u *)local_60;
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)&local_60[8] = 15;
        *(uint8_t *)local_70 = 0;
    }
    v10 = *(uint64_u *)&local_60[8];
    if (v10 >= 16) {
        v11 = *(ptr_u *)local_70;
        if (v10 + 1 >= 4096) {
            if ((uint64_t)v11 - *(uint64_u *)(v11 - 8) - 8 >= 32) goto L_b15;
        }
        sub_14038f780();
    }
    if (v4 == NULL) {
        return a2;
    }
    if ((uint64_t)v6 - (uint64_t)v4 >= 4096) {
        if ((uint64_t)v4 - *(uint64_u *)(v4 - 8) - 8 >= 32) {
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            __trap("bp");
        }
    }
    sub_14038f780();
    return a2;
L_b15:
    _invoke_watson(0, 0, 0, 0, 0) /* likely */;
    __trap("bp");
}
