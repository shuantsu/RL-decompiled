/* sub_14130bc80 @ 0x14130bc80
 * source (likely, from 3 reporter calls): providers\implementations\macs\kmac_prov.c:513-546
 * contains code of (likely; no name: none is this function's alone): encode_string (providers\implementations\macs\kmac_prov.c:513, in 2 functions), bytepad (providers\implementations\macs\kmac_prov.c:546, in 2 functions)
 * 544 bytes, 26 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130bc91 __chkstk
 *   0x14130bd12 sub_1411f1920
 *   0x14130bd2a sub_1411f1a40
 *   0x14130bd3b sub_1411f1b40
 *   0x14130bd7c memcpy (import)
 *   0x14130bd86 sub_1411f1920
 *   0x14130bd9e sub_1411f1a40
 *   0x14130bdaf sub_1411f1b40
 *   0x14130bdef sub_1411f1920
 *   0x14130be07 sub_1411f1a40
 *   0x14130be18 sub_1411f1b40
 *   0x14130be41 memcpy (import)
 *   0x14130be6d memset (import)
 *   0x14130be84 __security_check_cookie
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 *   0x141fe9c58 "encode_string"
 *   0x141fe9c68 "bytepad"
 * interface:
 *   signature: i32@rax sub_14130bc80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130bc80 sub_14130bc80 (544 bytes)
// likely: the result (heuristic)
int32_t sub_14130bc80(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v3, v11, v15;
    void *v12, *v13;
    int32_t v14;
    uint8_t local_168[32];
    uint8_t local_148;
    uint8_t local_147[271];

    __chkstk();
    if (a4 != 0) {
        v1 = a5;
        v2 = v1 << 3;
        if (v2 == 0) {
            v3 = 1;
        } else {
            v4 = v2;
            v3 = 0;
            for (;;) {
                if (v3 > 7) break;
                v3 = v3 + 1;
                if (v4 > 255) {
                    v4 = v4 >> 8;
                } else {
                    break;
                }
            }
            if (v3 == 0) {
                v3 = 1;
            }
        }
        v5 = v3;
        v6 = v1 + 1 + v5;
        if (v6 >= 261) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 513, "encode_string");
            sub_1411f1b40(57, 202, 0) /* likely */;
            return 0;
        }
        local_148 = v3;
        if (v3 != 0) {
            v7 = v5;
            do {
                *(uint8_t *)(local_168 + v7 + 32) = v2;
                v2 = v2 >> 8;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        memcpy(local_147 + v5, a4, v1) /* likely */;
    } else {
        v6 = 0;
    }
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 546, "bytepad");
        sub_1411f1b40((uint32_t)((uint64_t)a3 + 57), 0xc0102, 0) /* likely */;
        return 0;
    }
    v8 = a6;
    v9 = v8 - 1 + (int32_t)(v6 + 2);
    v10 = v9 - v9 % v8;
    *(uint64_u *)a3 = v10;
    if (v10 > a2) {
        return 0;
    }
    if (a1 != NULL) {
        if (v8 > 255) {
            v11 = 0;
        } else {
            *(uint8_t *)a1 = 1;
            *(uint8_t *)(a1 + 1) = v8;
            v12 = a1 + 2;
            memcpy(v12, &local_148, v6) /* likely */;
            v13 = v12 + v6;
            v14 = (uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)a1;
            v15 = (uint32_t)(((int64_t)v14 - 1 + v8) / v8) * (uint32_t)v8;
            if (v15 != (uint32_t)v14) {
                memset(v13, 0, (int64_t)(int32_t)(v15 - v14)) /* likely */;
            }
            v11 = 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 546, "bytepad");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 57), 0xc0102, 0) /* likely */;
        v11 = 0;
    }
    return v11;
}
