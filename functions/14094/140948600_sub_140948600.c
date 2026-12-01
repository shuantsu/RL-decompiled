/* sub_140948600 @ 0x140948600
 * 165 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140948640 (indirect)
 *   0x140948657 (indirect)
 *   0x140948679 (indirect)
 *   0x14094868e __security_check_cookie
 *   0x14094869e void std::_Xbad_function_call(void) (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140948600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140945ff0_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_140948600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948600_1) == 64, "");

struct s_140948600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140948600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948600_0) == 144, "");

struct s_140948600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948600_32) == 104, "");

// 0x140948600 sub_140948600 (165 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_140948600(struct s_140948600_0 *a1, struct s_140948600_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v5;
    void *v2, *v4, *v6;
    uint32_t v3;

    v1 = *(uint64_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    if (v1 == 0) {
        v2 = (void *)a2->f0x38_64;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, v2 != a2, a3, a4, a2) /* likely */;
            a2->f0x38_64 = 0;
        }
        v3 = 0;
    } else {
        v4 = (void *)a2->f0x38_64;
        if (v4 == NULL) {
            std__Xbad_function_call(v4, v1, a3, a4, a2) /* likely */;
            __trap("bp");
        }
        v5 = VCALL(v4, 2)(v4, v1, a3, a4, a2) /* likely */;
        v6 = (void *)a2->f0x38_64;
        if (v6 != NULL) {
            VCALL(v6, 4)(v6, v6 != a2) /* likely */;
            a2->f0x38_64 = 0;
        }
        v3 = v5;
    }
    return v3;
}
