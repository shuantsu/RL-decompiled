/* sub_141594e00 @ 0x141594e00
 * 790 bytes, 47 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594ed4 strcmp (import)
 *   0x141594efe strcmp (import)
 *   0x141595017 strcmp (import)
 *   0x1415950f3 strcmp (import)
 * structure: 23 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142018aac "add"
 *   0x142018ab0 "subtract"
 *   0x142018abc "invert"
 *   0x1420212bc "normal"
 *   0x1420212c4 "layer"
 *   0x1420212d0 "multiply"
 *   0x1420212dc "screen"
 *   0x1420212e8 "lighten"
 *   0x1420212f0 "darken"
 *   0x1420212f8 "difference"
 *   0x142021304 "alpha"
 *   0x14202130c "erase"
 *   0x142021318 "overlay"
 *   0x142021320 "hardlight"
 * interface:
 *   signature: i32@rax sub_141594e00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141594e00 sub_141594e00 (790 bytes)
// likely: the result (heuristic)
int32_t sub_141594e00(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    v2 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v2) != *(uint8_t *)("normal" + v2)) break;
        if (v2 == 6) {
            return 1;
        }
        v2 = v2 + 1;
    }
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v3) != *(uint8_t *)("add" + v3)) break;
        if (v3 == 3) {
            return 8;
        }
        v3 = v3 + 1;
    }
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("alpha" + v4)) break;
        if (v4 == 5) {
            return 11;
        }
        v4 = v4 + 1;
    }
    if ((uint32_t)strcmp(v1, "multiply") /* likely */ == 0) {
        return 3;
    }
    if ((uint32_t)strcmp(v1, "subtract") /* likely */ == 0) {
        return 9;
    }
    v5 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v5) != *(uint8_t *)("layer" + v5)) break;
        if (v5 == 5) {
            return 2;
        }
        v5 = v5 + 1;
    }
    v6 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v6) != *(uint8_t *)("screen" + v6)) break;
        if (v6 == 6) {
            return 4;
        }
        v6 = v6 + 1;
    }
    v7 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v7) != *(uint8_t *)("lighten" + v7)) break;
        if (v7 == 7) {
            return 5;
        }
        v7 = v7 + 1;
    }
    v8 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v8) != *(uint8_t *)("darken" + v8)) break;
        if (v8 == 6) {
            return 6;
        }
        v8 = v8 + 1;
    }
    if ((uint32_t)strcmp(v1, "difference") /* likely */ == 0) {
        return 7;
    }
    v9 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v9) != *(uint8_t *)("invert" + v9)) break;
        if (v9 == 6) {
            return 10;
        }
        v9 = v9 + 1;
    }
    v10 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v10) != *(uint8_t *)("erase" + v10)) break;
        if (v10 == 5) {
            return 12;
        }
        v10 = v10 + 1;
    }
    v11 = 0;
    for (;;) {
        if (*(uint8_t *)(v1 + v11) != *(uint8_t *)("overlay" + v11)) break;
        if (v11 == 7) {
            return 13;
        }
        v11 = v11 + 1;
    }
    v12 = (uint32_t)strcmp(v1, "hardlight") /* likely */ == 0 ? (uint32_t)14 : 0;
    return v12;
}
