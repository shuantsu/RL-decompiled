/* sub_1416dd7c0 @ 0x1416dd7c0
 * 512 bytes, 37 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dd7fd (indirect)
 *   0x1416dd81d (indirect)
 *   0x1416dd858 __acrt_iob_func (import)
 *   0x1416dd871 fopen (import)
 *   0x1416dd891 (indirect)
 *   0x1416dd8a2 (indirect)
 *   0x1416dd8b0 sub_1416dd280
 *   0x1416dd8c2 fclose (import)
 *   0x1416dd8da sub_1416f8650
 *   0x1416dd900 sub_1416ec2a0
 *   0x1416dd950 sub_1416dc500
 *   0x1416dd960 sub_1416f8650
 *   0x1416dd96d (indirect)
 *   0x1416dd976 sub_1416de6c0
 *   0x1416dd983 fclose (import)
 * structure: 18 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420216f4 "none"
 *   0x14205fa98 "Set-Cookie:"
 *   0x14205fed0 "rt"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_1416dd7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416dd7c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
    uint8_t f0x808_8;
    uint8_t _pad_0x809[7];
    uint8_t f0x810_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd7c0_2) == 2065, "");

struct s_1416dd7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5410];
    uint8_t f0x1522_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dd7c0_0) == 5411, "");

// 0x1416dd7c0 sub_1416dd7c0 (512 bytes)
// likely: the result (heuristic)
uint64_t sub_1416dd7c0(struct s_1416dd7c0_0 *a1, void *a2, struct s_1416dd7c0_2 *a3, uint8_t a4)
{
    uint8_t v1, v8, v9, v10;
    bool v2;
    uint64_t v3, v5, v7;
    void *v4, *v6;

    v1 = 1;
    v2 = a3 != NULL;
    if (!v2) {
        a3 = (struct s_1416dd7c0_2 *)((fn_t)*(uint64_u *)&g_1423a8770)(1, 2072) /* likely */;
        if (a3 == NULL) {
            return (uint64_t)a3;
        }
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2 != NULL ? (uint64_t)a2 : (uint64_t)"none") /* likely */;
        a3->f0x800_64 = v3;
        if (v3 == 0) {
            v4 = NULL;
            v5 = 0;
            goto L_b14;
        }
    }
    a3->f0x808_8 = 0;
    if (a2 == NULL) {
        v5 = 0;
    } else if (*(uint8_t *)a2 != 45 || *(uint8_t *)(a2 + 1) != 0) {
        if (*(uint8_t *)a2 == 0) {
            v5 = 0;
        } else {
            v5 = fopen(a2, "rt") /* likely */;
        }
    } else {
        v5 = __acrt_iob_func(0) /* likely */;
        v1 = 0;
    }
    a3->f0x810_8 = a4;
    if (v5 != 0) {
        v4 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(5000) /* likely */;
        if (v4 == NULL) goto L_b14;
        if (sub_1416f8650(v4, 5000, v5) /* likely */ != 0) {
            do {
                if ((uint32_t)sub_1416ec1d0("Set-Cookie:", v4, 11) == 0) {
                    v6 = v4;
                    v7 = (__clobbered_r8 & 0xffffffffffffff00) | 0;
                } else {
                    v6 = v4 + 11;
                    v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                }
                v8 = *(uint8_t *)v6;
                if (v8 == 0) goto continue_b30;
                v9 = v8;
                do {
                    if (v9 != 32 && v9 != 9) break;
                    v6 = v6 + 1;
                    v10 = *(uint8_t *)v6;
                    v9 = v10;
                } while (v9 != 0);
            continue_b30:
                sub_1416dc500(a1, a3, v7, 1, v6, 0, 0, 1);
            } while (sub_1416f8650(v4, 5000, v5) /* likely */ != 0);
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
        sub_1416de6c0(a3);
        if (v1 != 0) {
            fclose(v5) /* likely */;
        }
    }
    a3->f0x808_8 = 1;
    if (a1 != NULL) {
        a1->f0x1522_8 = 1;
    }
    return (uint64_t)a3;
L_b14:
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    if (!v2) {
        sub_1416dd280(a3);
    }
    if (v1 == 0 || v5 == 0) {
        a3 = NULL;
        return (uint64_t)a3;
    }
    fclose(v5) /* likely */;
    a3 = NULL;
    return (uint64_t)a3;
}
