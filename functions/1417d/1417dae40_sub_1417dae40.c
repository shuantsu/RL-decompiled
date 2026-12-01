/* sub_1417dae40 @ 0x1417dae40
 * 679 bytes, 36 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dae8e sub_1417d6990
 *   0x1417daea1 (indirect)
 *   0x1417daec0 free (import)
 *   0x1417daee1 (indirect)
 *   0x1417daf0b (indirect)
 *   0x1417daf35 (indirect)
 *   0x1417daf4e sub_1417d6c90
 *   0x1417daf61 (indirect)
 *   0x1417daf81 (indirect)
 *   0x1417daf9a sub_1417d6e20
 *   0x1417dafad (indirect)
 *   0x1417dafc4 (indirect)
 *   0x1417dafdb (indirect)
 *   0x1417daff2 (indirect)
 *   0x1417db00b sub_1417d6b90
 *   0x1417db01e (indirect)
 *   0x1417db03e (indirect)
 *   0x1417db057 sub_1417d6ae0
 *   0x1417db06a (indirect)
 *   0x1417db07c sub_1417d6eb0
 *   0x1417db08f (indirect)
 *   0x1417db0b0 (indirect)
 *   0x1417db0ba sub_1417d6d90
 * tail calls:
 *   (through a pointer)
 * structure: 15 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cfa1c8 g_141cfa1c8 stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1417dae40(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dae40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct class_1735 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dae40_0) == 25, "");

struct class_141cfa1c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x1417dae40 sub_1417dae40 (679 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_1417dae40(struct s_1417dae40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v6, v15, v24;
    struct class_141cfa1c8 *v3, *v5, *v8, *v9, *v11, *v13, *v17, *v22, *v26, *v28, *v30;
    void *v4, *v7, *v10, *v12, *v14, *v16, *v18, *v19, *v20, *v21, *v23, *v25, *v27, *v29, *v31;

    v1 = a1->f0x0_32 - 1;
    if (v1 > 138) {
        return;
    }
    v2 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)((int64_t)(int32_t)v1 + 5393723708) << 2) + 0x1417db0e8) + 0x140000000;
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v3 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v3 != NULL) {
            sub_1417d6990(v3);
            v4 = *(ptr_u *)&g_1425578d0;
            VCALL(v4, 5)(v4, v3) /* likely */;
        }
        break;
    case 1:
        v5 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v5 != NULL) {
            v6 = v5->f0x8_64;
            if (v6 != 0) {
                free(v6, v2, a1, a4, 0xfffffffffffffffe) /* likely */;
            }
            v5->f0x8_64 = 0;
            v5->f0x10_64 = 0;
            v5->f0x18_64 = 0;
            v7 = *(ptr_u *)&g_1425578d0;
            VCALL(v7, 5)(v7, v5) /* likely */;
        }
        break;
    case 134:
        if (a1->f0x18_8 == 0) break;
    case 2: case 130:
        v8 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v8 != NULL) {
            v8->vt->vf0_deleting_dtor(v8, 1) /* likely */; return;
        }
        break;
    case 3: case 6: case 8: case 10: case 12: case 13: case 14: case 15: case 16: case 17: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 44: case 47: case 49: case 50: case 51: case 53: case 54: case 55: case 56: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 131: case 132: case 133: case 135: case 136: case 137: case 138:
        break;
    case 4:
        v9 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v9 != NULL) {
            v9->vt = (void *)&g_141cfa1c8;
            v10 = *(ptr_u *)&g_1425578d0;
            VCALL(v10, 5)(v10, v9, a1, a4, 0xfffffffffffffffe) /* likely */;
        }
        break;
    case 5:
        v11 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v11 != NULL) {
            v11->vt = (void *)&g_141cfa1c8;
            v12 = *(ptr_u *)&g_1425578d0;
            VCALL(v12, 5)(v12, v11, a1, a4, 0xfffffffffffffffe) /* likely */;
        }
        break;
    case 7:
        v13 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v13 != NULL) {
            sub_1417d6c90(v13);
            v14 = *(ptr_u *)&g_1425578d0;
            VCALL(v14, 5)(v14, v13) /* likely */;
        }
        break;
    case 9:
        v15 = a1->f0x10_64;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1425578d0;
            VCALL(v16, 5)(v16, v15, a1, a4, 0xfffffffffffffffe) /* likely */;
        }
        break;
    case 11:
        v17 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v17 != NULL) {
            sub_1417d6e20(v17);
            v18 = *(ptr_u *)&g_1425578d0;
            VCALL(v18, 5)(v18, v17) /* likely */;
        }
        break;
    case 18:
        v19 = *(ptr_u *)&g_1425578d0;
        VCALL(v19, 5)(v19, a1->f0x10_64, a1, a4, 0xfffffffffffffffe) /* likely */;
        break;
    case 19:
        v20 = *(ptr_u *)&g_1425578d0;
        VCALL(v20, 5)(v20, a1->f0x10_64, a1, a4, 0xfffffffffffffffe) /* likely */;
        break;
    case 20:
        v21 = *(ptr_u *)&g_1425578d0;
        VCALL(v21, 5)(v21, a1->f0x10_64, a1, a4, 0xfffffffffffffffe) /* likely */;
        break;
    case 43:
        v22 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v22 != NULL) {
            sub_1417d6b90(v22, __noarg, a1, a4) /* likely */;
            v23 = *(ptr_u *)&g_1425578d0;
            VCALL(v23, 5)(v23, v22) /* likely */;
        }
        break;
    case 45:
        v24 = a1->f0x10_64;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1425578d0;
            VCALL(v25, 5)(v25, v24, a1, a4, 0xfffffffffffffffe) /* likely */;
        }
        break;
    case 46:
        v26 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v26 != NULL) {
            sub_1417d6ae0(v26, __noarg, a1, a4) /* likely */;
            v27 = *(ptr_u *)&g_1425578d0;
            VCALL(v27, 5)(v27, v26) /* likely */;
        }
        break;
    case 48:
        v28 = (struct class_141cfa1c8 *)a1->f0x10_64;
        if (v28 != NULL) {
            sub_1417d6eb0(v28, __noarg, a1, a4) /* likely */;
            v29 = *(ptr_u *)&g_1425578d0;
            VCALL(v29, 5)(v29, v28) /* likely */;
        }
        break;
    case 52:
        v30 = (struct class_141cfa1c8 *)a1->f0x10_64;
        v30->f0x8_64 = (uint64_t)v30->vt;
        break;
    case 57:
        v31 = *(ptr_u *)&g_1425578d0;
        VCALL(v31, 5)(v31, a1->f0x10_64, a1, a4, 0xfffffffffffffffe) /* likely */;
        break;
    case 70:
        sub_1417d6d90((void *)a1 + 16);
        break;
    default:
        __unreachable();
    }
    return;
}
