/* sub_140927120 @ 0x140927120
 * 528 bytes, 37 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409271a8 sub_1403963c0
 *   0x1409271dc (indirect)
 *   0x1409271fa (indirect)
 *   0x14092721c (indirect)
 *   0x14092723d (indirect)
 *   0x140927270 (indirect)
 *   0x14092728d (indirect)
 *   0x1409272af (indirect)
 *   0x1409272cb (indirect)
 *   0x1409272e0 sub_140919ac0
 *   0x140927304 (indirect)
 *   0x14092730e (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce49c0 u"Color vertex buffer being saved with NumVertices=%d Stride=%..."
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c174c g_1423c174c read 4
 * interface:
 *   signature: void sub_140927120(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140927120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927120_1) == 116, "");

struct s_140927120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1672 * */
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140927120_0) == 72, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141ce82d0; /* likely: a class, its layout is in types.h */

// 0x140927120 sub_140927120 (528 bytes)
// likely: that there is no result (heuristic)
void sub_140927120(struct s_140927120_0 *a1, struct s_140927120_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5;
    void *v2, *v12, *v15;
    uint64_t v6, v9;
    int32_t v7, v8, v10, v11, v13, v14, v16, v17;
    struct class_141ce82d0 *v18, *v19;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    if (a2->f0x18_32 == 0) {
        v1 = 0;
    } else if (*(uint32_u *)&g_1423c174c == 0) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (a2->f0x1c_32 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x2002) != 0) {
        v2 = (void *)a1 + 68;
        v3 = 0;
    } else {
        v4 = a1->f0x44_32;
        if (v4 != 0 && a1->f0x30_64 == 0) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Color vertex buffer being saved with NumVertices=%d Stride=%d VertexData=NULL. This should never happen.", v4, a1->f0x40_32) /* likely */;
            v5 = a2->f0x50_32;
            *(uint32_u *)shadow_1 = 0;
            *(uint32_u *)shadow_3 = 0;
            if (v5 == 0) {
                VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
            } else {
                v6 = (uint64_t)&shadow_1[3];
                v7 = 3;
                do {
                    VCALL(a2, 1)(a2, v6, 1) /* likely */;
                    v8 = v7 - 1;
                    v6 = v6 - 1;
                    v7 = v8;
                } while (v7 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_3, 4) /* likely */;
                return;
            }
            v9 = (uint64_t)&shadow_3[3];
            v10 = 3;
            do {
                VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
            return;
        }
        v2 = (void *)a1 + 68;
        v3 = 1;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 64, 4) /* likely */;
    } else {
        v12 = (void *)a1 + 67;
        v13 = 3;
        do {
            VCALL(a2, 1)(a2, v12, 1) /* likely */;
            v14 = v13 - 1;
            v12 = v12 - 1;
            v13 = v14;
        } while (v13 > -1);
        v2 = (void *)a1 + 68;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, v2, 4) /* likely */;
    } else {
        v15 = v2 + 3;
        v16 = 3;
        do {
            VCALL(a2, 1)(a2, v15, 1) /* likely */;
            v17 = v16 - 1;
            v15 = v15 - 1;
            v16 = v17;
        } while (v16 > -1);
    }
    if (a2->f0x18_32 != 0 && *(uint32_u *)v2 != 0) {
        sub_140919ac0(a1, a3);
    }
    if (v1 == 0) {
        if (v3 == 0 && a2->f0x70_32 == v3) {
            return;
        }
    }
    v18 = (struct class_141ce82d0 *)a1->f0x30_64;
    if (v18 == NULL) {
        return;
    }
    v18->vt->vf5__purecall(v18, a2) /* likely */;
    v19 = (struct class_141ce82d0 *)a1->f0x30_64;
    a1->f0x38_64 = v19->vt->vf3__purecall(v19) /* likely */;
    return;
}
