/* ossl_ec_group_todata @ 0x141253eb0
 * name: ossl_ec_group_todata (string, likely)
 * source (likely, from 4 reporter calls): crypto\ec\ec_backend.c:298-340
 * name from strings (likely, unique): "ossl_ec_group_todata" in crypto\ec\ec_backend.c:298-340
 * 519 bytes, 26 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141253ec6 __chkstk
 *   0x141253ede sub_1411f1920
 *   0x141253ef6 sub_1411f1a40
 *   0x141253f02 sub_1411f1490
 *   0x141253f27 sub_1411f1920
 *   0x141253f3f sub_1411f1a40
 *   0x141253f50 sub_1411f1b40
 *   0x141253f87 sub_1412a2440
 *   0x141253f93 sub_1402a8a30
 *   0x141253fc1 sub_1411f1920
 *   0x141253fd9 sub_1411f1a40
 *   0x141254002 sub_1412a2440
 *   0x141254013 class_1420813d8::~class_1420813d8 (deleting)
 *   0x14125403b ec_group_explicit_todata
 *   0x14125404a sub_141271fb0
 *   0x141254064 sub_1412a2440
 *   0x14125406d sub_1411f1920
 *   0x141254085 sub_1411f1a40
 *   0x141254095 sub_1411f1b40
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e7c "group"
 *   0x141f81570 "point-format"
 *   0x141f85208 "encoding"
 *   0x141f8d3e8 "crypto\\ec\\ec_backend.c"
 *   0x141f8d400 "ossl_ec_group_todata"
 * globals:
 *   0x141f8d330 g_141f8d330 addr
 *   0x141f8d338 g_141f8d338 read|addr|indexed 8
 *   0x141f8d380 g_141f8d380 addr
 *   0x141f8d388 g_141f8d388 read|addr|indexed 8
 * interface:
 *   signature: i32@rax ossl_ec_group_todata(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141253eb0 ossl_ec_group_todata (519 bytes)
// likely: the result (heuristic)
int32_t ossl_ec_group_todata(struct s_1402790a0_0 *a1, struct s_14121ba30_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14126f0e0_0 *v1;
    uint64_t v2, v5, v9, v11, v14;
    uint32_t v3, v7, v12;
    void *v4, *v6, *v8, *v10, *v13;

    v1 = (struct s_14126f0e0_0 *)a6;
    v2 = a7;
    __chkstk();
    if (a1 != NULL) {
        v3 = (uint32_t)sub_1411f1490(a1);
        v4 = (void *)&g_141f8d380;
        v5 = 0;
        do {
            if (v3 != *(uint32_u *)v4) goto continue_141253f1a;
            v6 = *(ptr_u *)(g_141f8d388 + (v5 << 4));
            if (v6 == NULL) break;
            if ((uint32_t)sub_1412a2440(a2, a3, "point-format", v6) == 0) break;
            v7 = (uint32_t)sub_1402a8a30(a1) & 1;
            v8 = (void *)&g_141f8d330;
            v9 = 0;
            do {
                if (v7 != *(uint32_u *)v8) goto continue_141253fb4;
                v10 = *(ptr_u *)(g_141f8d338 + (v9 << 4));
                if (v10 == NULL) break;
                if ((uint32_t)sub_1412a2440(a2, a3, "encoding", v10) == 0) break;
                v11 = class_1420813d8__deleting_dtor(a1);
                if (a2 == NULL || (uint32_t)v11 == 0) {
                    if ((uint32_t)ec_group_explicit_todata(a1, a2, a3, v1, v2) == 0) {
                        v12 = 0;
                        return v12;
                    }
                    if ((uint32_t)v11 == 0) {
                        v12 = 1;
                        return v12;
                    }
                }
                v13 = (void *)sub_141271fb0((uint32_t)v11);
                if (v13 != NULL) {
                    if ((uint32_t)sub_1412a2440(a2, a3, "group", v13) != 0) {
                        v12 = 1;
                        return v12;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_backend.c", 340, "ossl_ec_group_todata");
                sub_1411f1b40(16, 141, 0) /* likely */;
                return 0;
            continue_141253fb4:
                v9 = v9 + 1;
                v8 = v8 + 16;
            } while (v9 < 2);
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_backend.c", 317, "ossl_ec_group_todata");
            v14 = 102;
            sub_1411f1b40(16, v14, 0) /* likely */;
            return 0;
        continue_141253f1a:
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < 3);
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_backend.c", 308, "ossl_ec_group_todata");
        v14 = 104;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_backend.c", 298, "ossl_ec_group_todata");
        v14 = 134;
    }
    sub_1411f1b40(16, v14, 0) /* likely */;
    return 0;
}
