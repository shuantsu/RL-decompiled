/* sub_141299c40 @ 0x141299c40
 * 373 bytes, 27 blocks, 118 instructions; found by CallTarget (High confidence); state ok
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141299c40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141299c40 sub_141299c40 (373 bytes)
// likely: the result (heuristic)
int32_t sub_141299c40(void *a1, int32_t a2, void *a3)
{
    int8_t v1;
    uint8_t v2, v3, v6, v7, v9;
    void *v4;
    uint32_t v5, v8, v10;

    if (a2 <= 0) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    if (v1 >= 0) {
        *(uint32_u *)a3 = (uint32_t)(uint8_t)v1 & 0x7f;
        return 1;
    }
    if ((v1 & 0xe0) != 192) {
        if ((v1 & 0xf0) != 224) {
            if ((v1 & 0xf8) != 240) {
                return 0xfffffffe;
            }
            if (a2 <= 3) {
                return 0xffffffff;
            }
            v2 = *(uint8_t *)(a1 + 1);
            if ((v2 & 0xc0) != 128) {
                return 0xfffffffd;
            }
            v3 = *(uint8_t *)(a1 + 2);
            if ((v3 & 0xc0) != 128) {
                return 0xfffffffd;
            }
            v4 = a1 + 3;
            if ((*(uint8_t *)v4 & 0xc0) != 128) {
                return 0xfffffffd;
            }
            v5 = (((((uint32_t)v2 & 0x3f) << 6) | ((uint32_t)v3 & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)v4 & 0x3f) | (((uint32_t)(uint8_t)v1 & 7) << 18);
            if (v5 > 0xffff) {
                *(uint32_u *)a3 = v5;
                return 4;
            }
            return 0xfffffffc;
        }
        if (a2 < 3) {
            return 0xffffffff;
        }
        v6 = *(uint8_t *)(a1 + 1);
        if ((v6 & 0xc0) != 128) {
            return 0xfffffffd;
        }
        v7 = *(uint8_t *)(a1 + 2);
        if ((v7 & 0xc0) != 128) {
            return 0xfffffffd;
        }
        v8 = (((((uint32_t)(uint8_t)v1 & 0xf) << 6) | ((uint32_t)v6 & 0x3f)) << 6) | ((uint32_t)v7 & 0x3f);
        if (v8 < 2048) {
            return 0xfffffffc;
        }
        if (v8 - 0xd800 >= 2048) {
            *(uint32_u *)a3 = v8;
            return 3;
        }
        return 0xfffffffe;
    }
    if (a2 >= 2) {
        v9 = *(uint8_t *)(a1 + 1);
        if ((v9 & 0xc0) != 128) {
            return 0xfffffffd;
        }
        v10 = (((uint32_t)(uint8_t)v1 & 0x1f) << 6) | ((uint32_t)v9 & 0x3f);
        if (v10 < 128) {
            return 0xfffffffc;
        }
        *(uint32_u *)a3 = v10;
        return 2;
    }
    return 0xffffffff;
}
