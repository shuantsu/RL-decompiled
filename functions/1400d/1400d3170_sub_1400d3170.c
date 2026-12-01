/* sub_1400d3170 @ 0x1400d3170
 * 527 bytes, 27 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400d3380
 * calls:
 *   0x1400d31d8 (indirect)
 *   0x1400d31f5 (indirect)
 *   0x1400d324e memcpy (import)
 *   0x1400d3259 (indirect)
 *   0x1400d3268 (indirect)
 *   0x1400d328c memcpy (import)
 *   0x1400d3299 (indirect)
 *   0x1400d32ce (indirect)
 *   0x1400d32dd (indirect)
 *   0x1400d3329 (indirect)
 *   0x1400d335e (indirect)
 *   0x1400d3368 class_141ffeeb0::class_141ffeeb0 (12)
 *   0x1400d3378 _CxxThrowException (import)
 * tail calls:
 *   (through a pointer)
 *   memcpy
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422071d8 g_1422071d8 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c80838 slot 4, class_141ffffe0 slot 4
 * vtable slots:
 *   slot 4 of 0x141c80838 vtable_141c80838 [code]
 *   slot 4 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: void sub_1400d3170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c80838; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

// 0x1400d3170 sub_1400d3170 (527 bytes)
// likely: that there is no result (heuristic)
void sub_1400d3170(struct class_141c80838 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    uint64_t v7, v9, v10, v11, v12, v13, v14;
    uint8_t local_a8[64];
    uint8_t local_68[32];
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    a1->f0x8_32 = (uint32_t)a3 + v1;
    if (add_carry_u32((uint32_t)a3, v1)) {
        v3 = v2 + 1;
        a1->f0xc_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    v5 = (uint32_t)(a3 >> 32) + v4;
    a1->f0xc_32 = v5;
    if (v5 < v2) {
        a1->vt->vf2(a1, local_68) /* likely */;
        class_141ffeeb0__ctor_12((struct class_141ffeeb0 *)local_a8, local_68);
        _CxxThrowException(local_a8, &g_1422071d8) /* likely */;
        __trap("ud");
    }
    v6 = (uint32_t)a1->vt->vf9(a1, v5) /* likely */;
    v7 = a1->vt->vf23(a1) /* likely */;
    v8 = ((v6 > 1 ? v6 : 1) - 1) & v1;
    if (v8 == 0) {
        v9 = v6;
    } else {
        if (v8 + a3 < v6) {
            if (a2 == 0) {
                return;
            }
            memcpy(v7 + v8, a2, a3) /* likely */; return;
        }
        if (a2 == 0) {
            v10 = v6 - v8;
        } else {
            v10 = v6 - v8;
            memcpy(v8 + v7, a2, v10) /* likely */;
        }
        v11 = a1->vt->vf9(a1) /* likely */;
        a1->vt->vf22(a1, v7, (uint32_t)v11) /* likely */;
        a3 = a3 - v10;
        v9 = v6;
        a2 = a2 + v10;
    }
    if (a3 < v9) {
        if (a2 == 0) {
            return;
        }
        if (a2 == v7) {
            return;
        }
        memcpy(v7, a2, a3) /* likely */; return;
    }
    if (a2 == v7) {
        v12 = a1->vt->vf9(a1) /* likely */;
        a1->vt->vf22(a1, v7, (uint32_t)v12) /* likely */; return;
    }
    if (((uint8_t)a2 & 3) == 0) {
        v13 = a1->vt->vf22(a1, a2, a3) /* likely */;
        a2 = a2 + (a3 - v13);
        a3 = v13;
        if (a2 == 0) {
            return;
        }
        if (a2 == v7) {
            return;
        }
        memcpy(v7, a2, a3) /* likely */; return;
    }
    do {
        if (a2 != 0) {
            memcpy(v7, a2, v9) /* likely */;
        }
        v14 = a1->vt->vf9(a1) /* likely */;
        a1->vt->vf22(a1, v7, (uint32_t)v14) /* likely */;
        a2 = a2 + v9;
        a3 = a3 - v9;
    } while (a3 >= v9);
    if (a2 != 0) {
        if (a2 != v7) {
            memcpy(v7, a2, a3) /* likely */; return;
        }
    }
    return;
}
