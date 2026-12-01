/* sub_140750cd0 @ 0x140750cd0
 * 579 bytes, 42 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140750d93 (indirect)
 *   0x140750db1 sub_140307700
 *   0x140750dd0 (indirect)
 *   0x140750dfa (indirect)
 *   0x140750e1a (indirect)
 *   0x140750e3c sub_140ba0680
 *   0x140750e53 sub_140bb1ce0
 *   0x140750e5d sub_140ba74a0
 *   0x140750ea0 sub_140bad9f0
 *   0x140750ecb sub_140bad9f0
 *   0x140750eef sub_140bad9f0
 * structure: 25 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140750cd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140750cd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[72];
            uint64_t f0x50_64;
            uint64_t f0x58_64; /* struct s_140750cd0_0 * */
            uint8_t _pad_0x60[106];
            uint8_t f0xca_8;
            uint8_t f0xcb_8;
            uint8_t _pad_0xcc[44];
            uint8_t f0xf8_8;
            uint8_t _pad_0xf9[3];
            uint32_t f0xfc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint32_t f0xf8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750cd0_0) == 256, "");

struct s_140750cd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[176];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[44992];
    uint64_t f0xb0f8_64; /* pointer */
    uint32_t f0xb100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750cd0_1) == 45316, "");

struct s_140ba74a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140750cd0 sub_140750cd0 (579 bytes)
// likely: that there is no result (heuristic)
void sub_140750cd0(struct s_140750cd0_0 *a1, struct s_140750cd0_1 *a2, uint32_t a3)
{
    bool v1, v3;
    uint8_t v2, v4, v13, v14;
    uint64_t v5, v6;
    struct s_140ba74a0_0 *v7;
    void *v8, *v9, *v10;
    struct s_140750cd0_0 *v11;
    uint32_t v12;

    if (a1 == NULL) {
        return;
    }
    v1 = a3 == 0;
    if (v1 || (a1->f0xf8_32 & 0x8000000) == 0) {
        v2 = a1->f0xfc_32;
        if ((v2 & 0x10) != 0) {
            v3 = a1->f0xcb_8 == 0;
        } else {
            v3 = a1->f0xca_8 == 0;
        }
        if (v3) {
            if (!v1) {
                v4 = a1->f0xcb_8;
                if (v4 != 0 && v4 != 3) goto L_140750d40;
            }
            if ((v2 & 1) == 0) {
                return;
            }
        }
    }
L_140750d40:
    if ((a1->f0xf8_32 & 0x80000) != 0) {
        v5 = a2->f0xb0f8_64;
        v6 = v5 + ((int64_t)(int32_t)a2->f0xb100_32 << 3);
        if (v5 < v6) {
            while (*(uint64_u *)v5 != (uint64_t)a1) {
                v5 = v5 + 8;
                if (v5 >= v6) goto L_b17;
            }
            if ((uint32_t)((v5 - a2->f0xb0f8_64) >> 3) != -1) {
                return;
            }
        }
    }
L_b17:
    if ((uint64_t)a1 != a2->f0x78_64) {
        if (VCALL(a1, 179)(a1) /* likely */ != 0) {
            return;
        }
    }
    v7 = (struct s_140ba74a0_0 *)sub_140307700((void *)a2 + 0xb108, a1);
    if (v7 == NULL) {
        v8 = (void *)a2->f0x130_64;
        if ((uint32_t)VCALL(v8, 80)(v8, a1->f0x50_64) /* likely */ == 0) {
            return;
        }
        v9 = (void *)a2->f0x130_64;
        v10 = *(ptr_u *)v9;
        if ((a1->f0xf8_8 & 9) != 0) {
            v11 = a1;
        } else {
            v11 = (struct s_140750cd0_0 *)a1->f0x58_64;
        }
        if ((uint32_t)VTCALL(v10, 80)(v9, v11) /* likely */ == 0) {
            return;
        }
        if ((a1->f0xf8_8 & 9) != 0) {
            if ((uint32_t)VCALL(a2, 97)(a2, a1) /* likely */ == 0) {
                return;
            }
        }
        v7 = (struct s_140ba74a0_0 *)sub_140ba0680(a2, 2, 1, 0xffffffff);
        if (v7 == NULL) {
            return;
        }
        sub_140bb1ce0(v7, a1);
    }
    if ((uint32_t)sub_140ba74a0(v7, 0) /* likely */ == 0) {
        return;
    }
    v12 = a1->f0xf8_32;
    a1->f0xf8_32 = v12 | 0x40000000;
    if (v1) {
        sub_140bad9f0(v7);
    } else {
        if ((v12 >> 27) & 1 && a1->f0xcb_8 == 3) {
            if (a1->f0xca_8 == 0) {
                a1->f0xca_8 = 1;
                sub_140bad9f0(v7);
                a1->f0xca_8 = 0;
                a1->f0xf8_32 = a1->f0xf8_32 & 0xbfffffff;
                return;
            }
        }
        v13 = a1->f0xcb_8;
        a1->f0xcb_8 = a1->f0xca_8;
        a1->f0xca_8 = v13;
        sub_140bad9f0(v7);
        v14 = a1->f0xca_8;
        a1->f0xca_8 = a1->f0xcb_8;
        a1->f0xcb_8 = v14;
    }
    a1->f0xf8_32 = a1->f0xf8_32 & 0xbfffffff;
    return;
}
