/* do_buf @ 0x141245100
 * name: do_buf (string, likely)
 * source (likely, from 2 reporter calls): crypto\asn1\a_strex.c:155-161
 * name from strings (likely, unique): "do_buf" in crypto\asn1\a_strex.c:155-161
 * 684 bytes, 37 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141245110 __chkstk
 *   0x141245182 sub_1411f1920
 *   0x14124519a sub_1411f1a40
 *   0x1412451aa sub_1411f1b40
 *   0x1412451bd sub_1411f1920
 *   0x1412451d5 sub_1411f1a40
 *   0x1412451e5 sub_1411f1b40
 *   0x1412452a9 sub_141299c40
 *   0x1412452fb sub_141299dc0
 *   0x141245323 sub_1412453b0
 *   0x14124536d sub_1412453b0
 *   0x141245398 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f89a78 "do_buf"
 *   0x141f89a80 "crypto\\asn1\\a_strex.c"
 * interface:
 *   signature: i32@rax do_buf(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i16 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141245100 do_buf (684 bytes)
// likely: the result (heuristic)
int32_t do_buf(void *a1, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v5, *v8;
    uint64_t v2, v3, v4, v13;
    uint32_t v6, v7, v9, v14, v16, v17, v18, v19, v20, v21;
    uint16_t v10, v11, v24;
    int32_t v12, v22, v23, v26;
    uint8_t v15;
    int64_t v25;
    uint8_t local_a8[48];
    uint32_t local_78;
    uint16_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];

    __chkstk();
    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = a2;
    local_58 = (uint64_t)a1;
    local_74 = a4;
    local_6c = a3;
    v5 = a1 + v4;
    local_70 = a2;
    local_60 = (uint64_t)v5;
    v6 = (uint32_t)a3 & 7;
    local_68 = v6;
    if (v6 == 2) {
        if (((uint8_t)a2 & 1) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_strex.c", 161, "do_buf");
            sub_1411f1b40(13, 129, 0) /* likely */;
            return 0xffffffff;
        }
    } else if (v6 == 4 && ((uint8_t)a2 & 3) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_strex.c", 155, "do_buf");
        sub_1411f1b40(13, 133, 0) /* likely */;
        return 0xffffffff;
    }
    if (a1 == v5) {
        v7 = 0;
        return v7;
    }
    v8 = a1;
    v9 = v6;
    v7 = 0;
    for (;;) {
        v10 = (uint16_t)a4 & 1;
        if (a1 != v8 || v10 == 0) {
            v11 = 0;
        } else {
            v11 = 32;
        }
        if (v9 == 0) {
            v12 = (uint32_t)sub_141299c40(a1, (uint32_t)v4, &local_78);
            if (v12 < 0) break;
            v13 = local_78;
            v14 = (uint32_t)v4 - v12;
            a4 = local_74;
            a3 = local_6c;
            local_70 = v14;
            a1 = a1 + v12;
            v4 = v14;
        } else if (v9 == 1) {
            v15 = *(uint8_t *)a1;
            local_78 = v15;
            a1 = a1 + 1;
            v13 = v15;
        } else if (v9 == 2) {
            v16 = (uint32_t)*(uint8_t *)a1 << 8;
            local_78 = v16;
            v17 = *(uint8_t *)(a1 + 1) | v16;
            local_78 = v17;
            a1 = a1 + 2;
            v13 = v17;
        } else {
            if (v9 != 4) break;
            v18 = (uint32_t)*(uint8_t *)a1 << 24;
            local_78 = v18;
            v19 = ((uint32_t)*(uint8_t *)(a1 + 1) << 16) | v18;
            local_78 = v19;
            v20 = ((uint32_t)*(uint8_t *)(a1 + 2) << 8) | v19;
            local_78 = v20;
            v21 = *(uint8_t *)(a1 + 3) | v20;
            local_78 = v21;
            a1 = a1 + 4;
            v13 = v21;
        }
        if ((uint64_t)a1 == local_60 && v10 != 0) {
            v11 = 64;
        }
        if (((uint8_t)a3 & 8) == 0) {
            v22 = (uint32_t)sub_1412453b0(v13, v11 | (uint16_t)a4, v1, v2, v3);
            if (v22 < 0) break;
            v7 = v7 + v22;
        } else {
            v23 = (uint32_t)sub_141299dc0(local_50, 6, (uint32_t)v13);
            if (v23 >= 1) {
                v24 = v11 | local_74;
                v25 = 0;
                do {
                    v26 = (uint32_t)sub_1412453b0(*(uint8_t *)(local_a8 + v25 + 88), v24, v1, v2, v3);
                    if (v26 < 0) {
                        return 0xffffffff;
                    }
                    v7 = v7 + v26;
                    v25 = v25 + 1;
                } while (v25 < v23);
            }
            v4 = local_70;
        }
        if ((uint64_t)a1 == local_60) {
            return v7;
        }
        a4 = local_74;
        v8 = (void *)local_58;
        v9 = local_68;
        a3 = local_6c;
    }
    return 0xffffffff;
}
