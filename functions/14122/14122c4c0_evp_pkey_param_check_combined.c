/* evp_pkey_param_check_combined @ 0x14122c4c0
 * name: evp_pkey_param_check_combined (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\pmeth_check.c:122
 * name from strings (likely, unique): "evp_pkey_param_check_combined" in crypto\evp\pmeth_check.c:122
 * 228 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122c4cb __chkstk
 *   0x14122c4e2 sub_1411f1920
 *   0x14122c4f8 sub_1411f1a40
 *   0x14122c508 sub_1411f1b40
 *   0x14122c522 sub_14122c6a0
 *   0x14122c566 sub_1411f1920
 *   0x14122c57e sub_1411f1a40
 *   0x14122c58f sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85728 "crypto\\evp\\pmeth_check.c"
 *   0x141f85768 "evp_pkey_param_check_combined"
 * interface:
 *   signature: i64@rax evp_pkey_param_check_combined(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14122c4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14122c4c0_33 * */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* struct s_14122c4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c4c0_0) == 144, "");

struct s_14122c4c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14122c4c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c4c0_32) == 16, "");

struct s_14122c4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c4c0_33) == 248, "");

struct s_14122c4c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122c4c0_34) == 248, "");

// 0x14122c4c0 evp_pkey_param_check_combined (228 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t evp_pkey_param_check_combined(struct s_14122c4c0_0 *a1, uint32_t a2)
{
    struct s_14122c4c0_32 *v1;
    uint64_t v2, v3;
    struct s_14122c4c0_34 *v4;

    __chkstk();
    v1 = (struct s_14122c4c0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_check.c", (uint32_t)((uint64_t)v1 + 97), "evp_pkey_param_check_combined");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 6), 154, 0) /* likely */;
        return 0;
    }
    v2 = sub_14122c6a0(a1, 132, a2) /* likely */;
    if ((uint32_t)v2 != -1) {
        return v2;
    }
    if (v1->f0x0_32 != 0) {
        v3 = *(uint64_u *)(a1->f0x78_64 + 240);
        if (v3 != 0) {
            return ((fn_t)v3)(v1) /* likely */;
        }
        v4 = (struct s_14122c4c0_34 *)v1->f0x8_64;
        if (v4 != NULL) {
            v3 = v4->f0xf0_64;
            if (v3 != 0) {
                return ((fn_t)v3)(v1) /* likely */;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_check.c", 122, "evp_pkey_param_check_combined");
    sub_1411f1b40(6, 150, 0) /* likely */;
    return 0xfffffffe;
}
