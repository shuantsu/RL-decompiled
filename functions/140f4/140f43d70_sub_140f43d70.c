/* sub_140f43d70 @ 0x140f43d70
 * 306 bytes, 30 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f43d9c (indirect)
 *   0x140f43e29 sub_140520bc0
 *   0x140f43e39 (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f43d70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f43d70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140f43d70_32 * */
    uint8_t _pad_0x58[114];
    uint8_t f0xca_8;
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[44];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43d70_1) == 256, "");

struct s_140f43d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43d70_0) == 212, "");

struct s_140f43d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f43d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43d70_32) == 136, "");

// 0x140f43d70 sub_140f43d70 (306 bytes)
// likely: the result (heuristic)
int32_t sub_140f43d70(struct s_140f43d70_0 *a1, struct s_140f43d70_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6;
    bool v2, v5;
    uint8_t v4, v7;
    int32_t v8;
    void *v9, *v11;
    int64_t v10;
    struct s_140f43d70_32 *v12;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 14)(a2) /* likely */ != 0) {
        return 0;
    }
    v1 = a2->f0xf8_32;
    if ((v1 >> 20) & 1) {
        return 0;
    }
    v2 = a3 == 0;
    if (v2) {
        v3 = 0;
    } else if ((v1 >> 27) & 1) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = a2->f0xfc_32;
    if ((v4 & 0x10) == 0) {
        v5 = a2->f0xca_8 == 0;
    } else {
        v5 = a2->f0xcb_8 == 0;
    }
    if (v2) {
        v6 = 0;
    } else {
        v7 = a2->f0xcb_8;
        if (v7 == 0) {
            v6 = 0;
        } else if (v7 != 3) {
            v6 = 1;
        } else {
            v6 = 0;
        }
    }
    if (v3 == 0 && v5 && v6 == 0 && (v4 & 1) == 0) {
        return 0;
    }
    if ((v1 >> 19) & 1) {
        if (sub_140520bc0((void *)a1 + 392, a2) != 0) {
            return 0;
        }
    }
    if (VCALL(a2, 179)(a2) /* likely */ != 0) {
        return 0;
    }
    v8 = a1->f0xd0_32;
    if (v8 < 1) {
        return 1;
    }
    v9 = (void *)a1->f0xc8_64;
    v10 = 0;
    do {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_140f43d70_32 *)a2->f0x50_64;
        if (v12 == NULL) goto continue_140f43e78;
        do {
            if (v12 == v11) {
                return 0;
            }
            v12 = (struct s_140f43d70_32 *)v12->f0x80_64;
        } while (v12 != NULL);
    continue_140f43e78:
        v10 = v10 + 1;
        v9 = v9 + 8;
    } while (v10 < v8);
    return 1;
}
