/* sub_141622fa0 @ 0x141622fa0
 * 517 bytes, 34 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162301b sub_141572050
 * tail calls:
 *   (through a pointer)
 * structure: 14 ifs, 2 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141622fa0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161f1e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141622fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622fa0_0) == 108, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

// 0x141622fa0 sub_141622fa0 (517 bytes)
// likely: that there is no result (heuristic)
void sub_141622fa0(struct s_141622fa0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v10, v13, v16, v23;
    bool v3;
    uint32_t v7, v11, v12, v15, v17, v18, v19, v20, v21, v22, v24, v25, v26;
    void *v14;

    v1 = a1->f0x58_32;
    a1->f0x68_32 = a2;
    v2 = a1->f0x40_64 + a1->f0x28_64;
    v3 = v1 >= v2;
    if (v3) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v1;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            if ((int64_t)v8 < 0) {
                v9 = sub_141572050(a1->f0x30_64, v8);
            } else {
                v10 = a1->f0x28_64;
                if (v8 < v10) {
                    v9 = sub_141572050(a1->f0x30_64, v8);
                } else {
                    v9 = a1->f0x38_64 + 16 + ((uint32_t)v8 - v10) * 56;
                }
            }
            v11 = *(uint32_u *)v9;
            if (((uint8_t)(v11 >> 4) & 1) != 0) goto continue_b13;
            v12 = ((int32_t)(v11 << 22) >> 27) - 2;
            if (v12 > 7) goto continue_b13;
            switch ((int64_t)(int32_t)v12) {
            case 0:
                v7 = v7 + 1;
                break;
            case 1: case 6: case 7:
                v6 = (uint32_t)v6 + 1;
                break;
            case 2:
                break;
            case 3:
                v5 = (uint32_t)v5 + 1;
                break;
            case 4: case 5:
                v4 = (uint32_t)v4 + 1;
                break;
            default:
                __unreachable();
            }
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v2);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)(v4 + v5) + (uint32_t)v6 + v7 == 0) {
        v13 = 0x140000000;
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, 0, v13) /* likely */; return;
    }
    v15 = a2 + v5;
    if ((uint32_t)v4 == 0) {
        v16 = v15;
    } else {
        v16 = (v15 + 3) & 0xfffffffc;
    }
    v17 = v16 + (v4 << 2);
    if ((uint32_t)v6 == 0) {
        v13 = v17;
    } else {
        v13 = (v17 + 7) & 0xfffffff8;
    }
    v18 = v13 + (v6 << 3);
    if (v7 == 0) {
        v19 = v18;
    } else {
        v19 = (v18 + 31) & 0xffffffe0;
    }
    a1->f0x68_32 = (v7 << 5) + v19;
    if (v3) {
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, 0, v13) /* likely */; return;
    }
    v20 = (uint32_t)v16 << 10;
    v21 = (uint32_t)a2 << 10;
    v13 = (uint32_t)v13 << 10;
    v22 = v19 << 10;
    do {
        v23 = ((uint32_t)v1 - a1->f0x28_64) * 56 + a1->f0x38_64 + 16;
        v24 = *(uint32_u *)v23;
        if (((uint8_t)(v24 >> 4) & 1) != 0) goto continue_b32;
        v25 = ((int32_t)(v24 << 22) >> 27) - 2;
        if (v25 > 7) goto continue_b32;
        switch ((int64_t)(int32_t)v25) {
        case 0:
            v26 = ((v22 ^ v24) & 0x7fffc00) ^ v24;
            v22 = v22 + 0x8000;
            break;
        case 1: case 6: case 7:
            v26 = (((uint32_t)v13 ^ v24) & 0x7fffc00) ^ v24;
            v13 = (uint32_t)v13 + 8192;
            break;
        case 2:
            goto continue_b32;
        case 3:
            v26 = ((v21 ^ v24) & 0x7fffc00) ^ v24;
            v21 = v21 + 1024;
            break;
        case 4: case 5:
            v26 = ((v20 ^ v24) & 0x7fffc00) ^ v24;
            v20 = v20 + 4096;
            break;
        default:
            __unreachable();
        }
        *(uint32_u *)v23 = v26;
    continue_b32:
        v1 = v1 + 1;
    } while (v1 < v2);
    v14 = *(ptr_u *)&g_14251f348;
    VCALL(v14, 12)(v14, 0, v13) /* likely */; return;
}
